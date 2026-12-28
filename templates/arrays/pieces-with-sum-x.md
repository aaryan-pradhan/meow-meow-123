# Pieces with sum x

**Problem:** Count `(L , R)`: `a[L] + … + a[R] = x`

**Why it works:** `pre[R] - pre[L-1] = x`, so `pre[L-1] = pre[R] - x`.

```cpp
map<ll,ll> freq ;
ll ans = 0 ;
for(ll i = 0 ; i <= n ; i++)
{
    if(freq.find(pre[i] - x) != freq.end())
    {
        ans += freq[pre[i] - x] ;
    }
    freq[pre[i]]++ ;
}
```

**Careful:** Start at `i = 0`, and add to `ans` before you store.

| Solved | How it broke down to this |
|---|---|
| `arrays/Subarray_Sums_II.cpp` |  |
