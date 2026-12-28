# nCr

**Problem:** `MOD` is prime. Many times: `n! / (r! · (n-r)!)` (mod `MOD`)

**Why it works:** Every factorial is ready before the questions.

```cpp
#define MAXN 1000006

ll fact[MAXN] , invfact[MAXN] ;

void fill()
{
    fact[0] = 1 ;
    for(ll i = 1 ; i < MAXN ; i++)
    {
        fact[i] = mmul(fact[i - 1] , i) ;
    }
    invfact[MAXN - 1] = minv(fact[MAXN - 1]) ;
    for(ll i = MAXN - 2 ; i >= 0 ; i--)
    {
        invfact[i] = mmul(invfact[i + 1] , i + 1) ;
    }
}

ll ncr(ll n , ll r)
{
    if(r > n || r < 0)
    {
        return 0 ;
    }
    return mmul(fact[n] , mmul(invfact[r] , invfact[n - r])) ;
}
```

**Careful:** Needs [Divide under a mod](divide-under-a-mod.md). `MAXN` is bigger than the biggest `n`. Call `fill()` once in `main`.

| Solved | How it broke down to this |
|---|---|
| `mathematics/Binomial_Coefficients.cpp` |  |
