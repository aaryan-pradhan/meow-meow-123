# Difference array

**Problem:** Many times: `a[i] += d` for all `L ≤ i ≤ R`. Then print `a`

**Why it works:** `c[L] += d`, `c[R+1] -= d`, and then `a[i] = c[1] + … + c[i]`.

```cpp
vector<ll> c(n + 2 , 0) ;
for(auto [l , r , d] : v)
{
    c[l] += d ;
    c[r + 1] -= d ;
}
for(ll i = 1 ; i <= n ; i++)
{
    c[i] += c[i - 1] ;
}
c.pop_back() ;
```

| Solved | How it broke down to this |
|---|---|
| `cf/Greg_and_Array.cpp` |  |
| `cf/Little_Girl_and_Maximum_Sum.cpp` |  |
| `cf/Find_XOR_Signature.cpp` |  |
