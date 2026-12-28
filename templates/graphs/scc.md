# SCC

**Problem:** Edges go one way. `u` and `v` are in the same group when `u → … → v` and `v → … → u`. Find the groups

**Why it works:** The last node to finish, walked on the reversed edges, reaches exactly its own group.

```cpp
vector<ll> order ;

void dfsg(ll node)
{
    vis[node] = 1 ;
    for(auto child : g[node])
    {
        if(!vis[child])
        {
            dfsg(child) ;
        }
    }
    order.push_back(node) ;
}

void dfsrg(ll node , ll col)
{
    vis[node] = col ;
    for(auto child : rg[node])
    {
        if(!vis[child])
        {
            dfsrg(child , col) ;
        }
    }
}

for(ll i = 1 ; i <= n ; i++)
{
    if(!vis[i])
    {
        dfsg(i) ;
    }
}
vis.assign(n + 1 , 0) ;
ll col = 0 ;
while(!order.empty())
{
    ll node = order.back() ;
    order.pop_back() ;
    if(!vis[node])
    {
        col++ ;
        dfsrg(node , col) ;
    }
}
```

**Careful:** `rg` is `g` with every edge reversed. At the end, `vis[i]` is the group of `i`, and `col` is how many groups there are.

| Solved | How it broke down to this |
|---|---|
| `graphs/Planets_and_Kingdoms.cpp` |  |
