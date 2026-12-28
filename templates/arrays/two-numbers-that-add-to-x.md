# Two numbers that add to x

**Problem:** Find `i ≠ j`: `a[i] + a[j] = x`

**Why it works:** `a[j] = x - a[i]`

```cpp
map<ll,ll> freq ;
for(ll i = 1 ; i <= n ; i++)
{
    freq[a[i]] = i ;
}
for(ll i = 1 ; i <= n ; i++)
{
    ll rem = x - a[i] ;
    if(freq[rem] != 0 && freq[rem] != i)
    {
        cout << i << " " << freq[rem] << endl ;
        return ;
    }
}
```

| Solved | How it broke down to this |
|---|---|
| `arrays/Sum_of_Two_Values.cpp` |  |
