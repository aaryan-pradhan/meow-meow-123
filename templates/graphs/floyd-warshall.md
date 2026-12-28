# Floyd-Warshall

**Problem:** `n ≤ 500`. For every `(i , j)`: min cost of a path `i → j`

**Why it works:** `g[i][j] = min(g[i][j] , g[i][k] + g[k][j])`, with `k` as the outer loop.

```cpp
for(ll i = 1 ; i <= n ; i++)
{
    g[i][i] = 0 ;
}
for(ll k = 1 ; k <= n ; k++)
{
    for(ll i = 1 ; i <= n ; i++)
    {
        for(ll j = 1 ; j <= n ; j++)
        {
            g[i][j] = min(g[i][j] , g[i][k] + g[k][j]) ;
        }
    }
}
```

**Careful:** `g[i][j]` starts as the cheapest edge from `i` to `j`, or INF when there is none.

| Solved | How it broke down to this |
|---|---|
| `graphs/Shortest_Routes_II.cpp` |  |
