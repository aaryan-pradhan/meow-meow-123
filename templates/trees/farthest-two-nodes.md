# Farthest two nodes

**Problem:** Max over `(u , v)` of `d(u , v)`, where `d` is the number of edges between them

**Why it works:** From any `x`, the `u` with the biggest `d(x , u)` is one end. The answer is the biggest `d(u , v)`.

```cpp
void dfs(ll node , ll par , ll depth)
{
    d[node] = depth ;
    for(auto child : g[node])
    {
        if(child != par)
        {
            dfs(child , node , depth + 1) ;
        }
    }
}

dfs(1 , 0 , 0) ;
ll mx = 0 ;
ll node = 1 ;
for(ll i = 1 ; i <= n ; i++)
{
    if(d[i] > mx)
    {
        mx = d[i] ;
        node = i ;
    }
}
dfs(node , 0 , 0) ;
mx = 0 ;
for(ll i = 1 ; i <= n ; i++)
{
    mx = max(mx , d[i]) ;
}
```

| Solved | How it broke down to this |
|---|---|
| `trees/Tree_Diameter.cpp` |  |
