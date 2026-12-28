# Pair two lists for the biggest total

**Problem:** Reorder `a` and `b`: max `a[1]·b[1] + … + a[n]·b[n]`

**Why it works:** If `a1 ≤ a2` and `b1 ≤ b2`, then `a1·b1 + a2·b2 ≥ a1·b2 + a2·b1`. So sort both.

```cpp
sort(a.begin() + 1 , a.end()) ;
sort(b.begin() + 1 , b.end()) ;
ll ans = 0 ;
for(ll i = 1 ; i <= n ; i++)
{
    ans += a[i] * b[i] ;
}
```

| Solved | How it broke down to this |
|---|---|
| `cf/Little_Girl_and_Maximum_Sum.cpp` |  |
