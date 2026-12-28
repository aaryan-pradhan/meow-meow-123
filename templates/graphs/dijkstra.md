# Dijkstra

**Problem:** For every `v`: min of `w1 + w2 + …` over paths `1 → v`, where all `w ≥ 0`

**Why it works:** The unfinished node with the smallest `dist` is final, because `w ≥ 0` cannot make it smaller.

```cpp
vector<ll> dist(n + 1 , INF) ;
vector<ll> vis(n + 1 , 0) ;
priority_queue<pll , vector<pll> , greater<pll>> pq ;
dist[1] = 0 ;
pq.push({0 , 1}) ;
while(!pq.empty())
{
    pll x = pq.top() ;
    pq.pop() ;
    ll node = x.sc ;
    if(vis[node])
    {
        continue ;
    }
    vis[node] = 1 ;
    for(auto y : g[node])
    {
        ll child = y.sc ;
        ll w = y.fr ;
        if(dist[child] > dist[node] + w)
        {
            dist[child] = dist[node] + w ;
            pq.push({dist[child] , child}) ;
        }
    }
}
```

**Careful:** `g[x]` holds `{w , child}`.

| Solved | How it broke down to this |
|---|---|
| `graphs/Shortest_Routes_I.cpp` |  |
