# Where am I after k jumps

**Problem:** `f(x) = a[x]`. Many times: `f(f(…f(x)))`, with `f` used `k` times

**Why it works:** `up[k][x] = up[k-1][up[k-1][x]]`, because `2^k = 2^(k-1) + 2^(k-1)`.

```cpp
vector<vector<ll>> up(LOG , vector<ll>(n + 1 , 0)) ;
for(ll i = 1 ; i <= n ; i++)
{
    up[0][i] = a[i] ;
}
for(ll k = 1 ; k < LOG ; k++)
{
    for(ll node = 1 ; node <= n ; node++)
    {
        up[k][node] = up[k - 1][up[k - 1][node]] ;
    }
}
for(ll j = 0 ; j < LOG ; j++)
{
    ll bit = (k >> j) & 1 ;
    if(bit)
    {
        node = up[j][node] ;
    }
}
```

**Careful:** The last loop is one question: start at `node`, make `k` jumps. `2^LOG` must be bigger than `k`.

| Solved | How it broke down to this |
|---|---|
| `graphs/Planets_Queries_I.cpp` |  |
