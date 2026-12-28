# Biggest sum of a piece

**Problem:** Max over `L ≤ R` of `a[L] + … + a[R]`

**Why it works:** `best[i] = max(best[i-1] + a[i] , a[i])`, where `best[i]` is the biggest sum ending at `i`.

```cpp
vector < ll > dp(2 , 0) ;
ll ans = -INF ;
for(ll i = 0 ; i < n ; i++)
{
    if(i == 0)
    {
        dp[i & 1] = a[0] ;
        ans = max(ans , dp[i & 1]) ;
        continue ;
    }
    ll extend = dp[(i + 1) & 1] + a[i] ;
    ll restart = a[i] ;
    dp[i & 1] = max(extend , restart) ;
    ans = max(ans , dp[i & 1]) ;
}
```

**Careful:** `a` starts at 0 here.

| Solved | How it broke down to this |
|---|---|
| `cf/Maximum_Subarray.cpp` |  |
| `arrays/Maximum_Subarray_Sum.cpp` |  |
