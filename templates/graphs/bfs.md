# BFS

**Problem:** For every `v`: `dist[v]` = min number of edges on a path `1 → v`

**Why it works:** `q` gives the nodes in order of `dist`, so the first visit is the smallest.

```cpp
vector<ll> vis(n + 1 , 0) ;
vector<ll> dist(n + 1 , 0) ;
queue<ll> q ;
q.push(1) ;
vis[1] = 1 ;
while(!q.empty())
{
    ll node = q.front() ;
    q.pop() ;
    for(auto child : g[node])
    {
        if(!vis[child])
        {
            vis[child] = 1 ;
            dist[child] = dist[node] + 1 ;
            q.push(child) ;
        }
    }
}
```

| Solved | How it broke down to this |
|---|---|
| `graphs/Message_Route.cpp` |  |
