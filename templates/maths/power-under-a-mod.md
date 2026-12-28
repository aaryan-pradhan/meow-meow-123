# Power under a mod

**Problem:** `a^b` (mod `MOD`)

**Why it works:** `b` is a sum of powers of two, so square `a` each step and use it only where `b` has a 1 bit.

```cpp
ll mmul(ll a , ll b)
{
    return (a * b) % MOD ;
}

ll mpow(ll a , ll b)
{
    ll res = 1 ;
    while(b)
    {
        if(b & 1)
        {
            res = mmul(res , a) ;
        }
        a = mmul(a , a) ;
        b >>= 1 ;
    }
    return res ;
}
```

**Careful:** Every number must already be below `MOD`. To subtract, use `(a - b + MOD) % MOD`.

| Solved | How it broke down to this |
|---|---|
| `mathematics/Exponentiation.cpp` |  |
