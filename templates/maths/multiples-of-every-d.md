# Multiples of every d

**Problem:** For every `d`: count `i`: `a[i] mod d = 0`

**Why it works:** `cnt[d] = freq[d] + freq[2d] + freq[3d] + …`, and `mx/1 + mx/2 + mx/3 + …` is about `mx · log mx`.

```cpp
vector < ll > freq(mx + 1 , 0) ;
for(ll i = 1 ; i <= n ; i++)
{
    freq[a[i]]++ ;
}
vector < ll > cnt(mx + 1 , 0) ;
for(ll d = 1 ; d <= mx ; d++)
{
    for(ll j = d ; j <= mx ; j += d)
    {
        cnt[d] += freq[j] ;
    }
}
```

**Careful:** `mx` is the biggest number.

| Solved | How it broke down to this |
|---|---|
| `mathematics/Counting_Coprime_Pairs.cpp` |  |
| `mathematics/Common_Divisors.cpp` |  |
