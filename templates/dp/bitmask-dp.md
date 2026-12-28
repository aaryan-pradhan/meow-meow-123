# Bitmask DP

**Problem:** `n ≤ 20`. min number of groups: every `w[i]` is in one group, and each group has sum `≤ x`

**Why it works:** `dp[mask]` = the smallest `(groups , sum of the last group)`, trying each `i` in `mask` as the last one.

```cpp
vector < pll > dp(1 << n , {n + 1 , 0}) ;
for(ll mask = 0 ; mask < (1 << n) ; mask++)
{
    if(mask == 0)
    {
        dp[mask] = {1 , 0} ;
        continue ;
    }
    pll ans = {n + 1 , 0} ;
    for(ll i = 0 ; i < n ; i++)
    {
        if(mask & (1 << i))
        {
            pll prev = dp[mask ^ (1 << i)] ;
            pll cand ;
            ll rides = prev.fr , weight = prev.sc ;
            if(weight + w[i] <= x)
            {
                cand = {rides , weight + w[i]} ;
            }
            else
            {
                cand = {rides + 1 , w[i]} ;
            }
            if(cand.fr < ans.fr || (cand.fr == ans.fr && cand.sc < ans.sc))
            {
                ans = cand ;
            }
        }
    }
    dp[mask] = ans ;
}
ll ans = dp[(1 << n) - 1].fr ;
```

**Careful:** `w` starts at 0 here.

| Solved | How it broke down to this |
|---|---|
| `dp/Elevator_Rides.cpp` |  |
