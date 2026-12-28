# Bellman-Ford

**Problem:** For every `v`: min of `w1 + w2 + …` over paths `1 → v`, where `w` can be `< 0`

**Why it works:** A shortest path has `≤ n - 1` edges, and round `k` fixes all paths with `≤ k` edges.

```cpp
vector<ll> dist(n + 1 , INF) ;
dist[1] = 0 ;
for(ll i = 1 ; i <= n ; i++)
{
    for(ll node = 1 ; node <= n ; node++)
    {
        if(dist[node] == INF)
        {
            continue ;
        }
        for(auto x : g[node])
        {
            ll child = x.sc ;
            ll w = x.fr ;
            if(dist[child] > dist[node] + w)
            {
                dist[child] = dist[node] + w ;
            }
        }
    }
}
```

**Careful:** `g[x]` holds `{w , child}`. If one more round still improves something, there is a negative cycle.

| Solved | How it broke down to this |
|---|---|
| `graphs/High_Score.cpp` |  |
