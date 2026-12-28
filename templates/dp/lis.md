# LIS

**Problem:** Max `k`: `i1 < i2 < … < ik` and `a[i1] < a[i2] < … < a[ik]`

**Why it works:** For every length, keep the smallest last number: a smaller end is never worse.

```cpp
vector<ll> dp ;
for(ll i = 1 ; i <= n ; i++)
{
    auto it = lower_bound(dp.begin() , dp.end() , a[i]) ;
    if(it == dp.end())
    {
        dp.push_back(a[i]) ;
    }
    else
    {
        *it = a[i] ;
    }
}
ll ans = dp.size() ;
```

**Careful:** Use `upper_bound` when equal numbers are allowed. Only the size of `dp` is right, not its elements.

| Solved | How it broke down to this |
|---|---|
| `dp/Increasing_Subsequence.cpp` |  |
