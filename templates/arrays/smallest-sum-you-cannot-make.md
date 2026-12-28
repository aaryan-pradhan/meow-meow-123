# Smallest sum you cannot make

**Problem:** `a[i] > 0`. min `s ≥ 1`: no subset of `a` has sum `s`

**Why it works:** Say all of `1..r` can be made. If the next `a[i] ≤ r + 1`, all of `1..r+a[i]` can be made. If not, the answer is `r + 1`.

```cpp
sort(a.begin() + 1 , a.end()) ;
ll r = 0 ;
for(ll i = 1 ; i <= n ; i++)
{
    if(a[i] > r + 1)
    {
        break ;
    }
    r += a[i] ;
}
ll ans = r + 1 ;
```

| Solved | How it broke down to this |
|---|---|
| `arrays/Missing_Coin_Sum.cpp` |  |
