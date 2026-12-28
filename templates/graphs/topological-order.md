# Topological order

**Problem:** Edges go one way. Order the nodes: for every edge `u → v`, `u` comes before `v`

**Why it works:** A node with in-degree `0` can go next.

```cpp
vector<ll> indeg(n + 1 , 0) , topo ;
for(ll i = 1 ; i <= n ; i++)
{
    for(auto child : g[i])
    {
        indeg[child]++ ;
    }
}
queue<ll> q ;
for(ll i = 1 ; i <= n ; i++)
{
    if(indeg[i] == 0)
    {
        q.push(i) ;
    }
}
while(!q.empty())
{
    ll node = q.front() ;
    q.pop() ;
    topo.push_back(node) ;
    for(auto child : g[node])
    {
        indeg[child]-- ;
        if(indeg[child] == 0)
        {
            q.push(child) ;
        }
    }
}
```

**Careful:** If `topo` has fewer than `n` nodes, there is a cycle.

| Solved | How it broke down to this |
|---|---|
| `graphs/Course_Schedule.cpp` |  |
