# Smaller numbers to my right

**Problem:** `a` has each of `1..n` once. For every `i`: count `j > i`: `a[j] < a[i]`

**Why it works:** Go from `i = n` to `1` and mark `a[i]`. The answer is the number of marks in `1..a[i]-1`.

```cpp
st.assign(4 * n + 5 , stnode()) ;
vector<ll> dp(n + 1) ;
for(ll i = n ; i >= 1 ; i--)
{
    dp[i] = query(1 , 1 , n , 1 , a[i] - 1).sum ;
    update(1 , 1 , n , a[i] , a[i] , 1) ;
}
```

**Careful:** Needs the [Segment tree](segment-tree.md). If the numbers are not 1 to `n`, put their ranks first.

| Solved | How it broke down to this |
|---|---|
| `cf/Enemy_is_weak.cpp` |  |
