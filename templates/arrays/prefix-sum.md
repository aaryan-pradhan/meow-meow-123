# Prefix sum

**Problem:** Many times: `a[L] + … + a[R]`

**Why it works:** `= pre[R] - pre[L-1]`

```cpp
vector<ll> pre(n + 1 , 0) ;
for(ll i = 1 ; i <= n ; i++)
{
    pre[i] = pre[i - 1] + a[i] ;
}
ll sum = pre[r] - pre[l - 1] ;
```

| Solved | How it broke down to this |
|---|---|
| 433B `cf/Kuriyama_Mirais_Stones.cpp` | Looks like a double segment tree, but two prefix sums do it: one on the original order, one after sorting. |
| 1676E `cf/Eating_Queries.cpp` | Very simple sort, biggest first, then binary search on the prefix sum. |
