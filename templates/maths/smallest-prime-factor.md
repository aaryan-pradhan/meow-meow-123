# Smallest prime factor

**Problem:** For every `2 ≤ x ≤ MAX`: min prime `p` with `x mod p = 0`

**Why it works:** Go through the primes from small to big: the first one that reaches `x` is the smallest.

```cpp
ll spf[MAX] ;

void sieve()
{
    for(ll i = 2 ; i < MAX ; i++)
    {
        if(spf[i] == 0)
        {
            for(ll j = i ; j < MAX ; j += i)
            {
                if(spf[j] == 0)
                {
                    spf[j] = i ;
                }
            }
        }
    }
}
```

| Solved | How it broke down to this |
|---|---|
| `mathematics/Counting_Coprime_Pairs.cpp` |  |
