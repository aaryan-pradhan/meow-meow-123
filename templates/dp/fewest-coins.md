# Fewest coins

**Problem:** Min `k`: `c1 + c2 + … + ck = x`, every `ci` in `coins`, repeats allowed

**Why it works:** `dp[s] = min(dp[s - c] + 1)` over all `c` in `coins`.

```cpp
vector < ll > dp(x + 1 , INF) ;
for(ll s = 0 ; s <= x ; s++)
{
    if(s == 0)
    {
        dp[s] = 0 ;
        continue ;
    }
    ll ans = INF ;
    for(auto c : coins)
    {
        if(c <= s)
        {
            ll take = dp[s - c] + 1 ;
            ans = min(ans , take) ;
        }
        else
        {
            continue ;
        }
    }
    dp[s] = ans ;
}
```

**Careful:** It is impossible when `dp[x]` is at least INF.

| Solved | How it broke down to this |
|---|---|
| `cf/Coin_Change.cpp` |  |
| `dp/Minimizing_Coins.cpp` |  |
