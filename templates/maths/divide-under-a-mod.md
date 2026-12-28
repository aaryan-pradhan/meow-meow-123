# Divide under a mod

**Problem:** `MOD` is prime, `b` is not `0` mod `MOD`. Find `y`: `b · y = a` (mod `MOD`)

**Why it works:** `y = a · b^(MOD-2)`, because `b^(MOD-1) = 1`.

```cpp
ll minv(ll a)
{
    return mpow(a , MOD - 2) ;
}

ll mdiv(ll a , ll b)
{
    return mmul(a , minv(b)) ;
}
```

**Careful:** Needs [Power under a mod](power-under-a-mod.md).

| Solved | How it broke down to this |
|---|---|
| `mathematics/Binomial_Coefficients.cpp` |  |
| `dp/Two_Sets_II.cpp` |  |
