# Count equal pairs

**Problem:** Count `(i , j)`: `i < j`, `b[i] = b[j]`

**Why it works:** A value seen `c` times gives `c(c-1)/2` pairs.

```cpp
map<ll,ll> freq ;
for(ll i = 1 ; i <= n ; i++)
{
    freq[b[i]]++ ;
}
ll ans = 0 ;
for(auto [num , cnt] : freq)
{
    ans += cnt * (cnt - 1) / 2 ;
}
```

| Solved | How it broke down to this |
|---|---|
| 1398C `cf/Good_Subarrays.cpp` | pre[R] - R must equal pre[L-1] - (L-1), so count the equal pairs in the pre[k] - k array with a frequency map and nC2; do not miss the 0th term. |
| `arrays/Subarray_Divisibility.cpp` |  |
