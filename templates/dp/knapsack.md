# Knapsack

**Problem:** Count the subsets of `{1 , 2 , … , n}` with sum `ts`

**Why it works:** `dp[i][sum] = dp[i-1][sum] + dp[i-1][sum-i]`: not take, or take.

```cpp
vector<vector<ll>> dp(n + 1 , vector<ll>(ts + 1 , 0)) ;
for(ll i = 0 ; i <= n ; i++)
{
    for(ll sum = 0 ; sum <= ts ; sum++)
    {
        if(sum == 0)
        {
            dp[i][sum] = 1 ;
        }
        else if(i == 0)
        {
            dp[i][sum] = 0 ;
        }
        else
        {
            ll take = 0 , nottake = 0 ;
            if(sum - i >= 0)
            {
                take = dp[i - 1][sum - i] ;
            }
            nottake = dp[i - 1][sum] ;
            dp[i][sum] = (take + nottake) % MOD ;
        }
    }
}
ll ans = dp[n][ts] ;
```

**Careful:** For other items, `sum - i` becomes `sum - w[i]`.

| Solved | How it broke down to this |
|---|---|
| `dp/Two_Sets_II.cpp` |  |
