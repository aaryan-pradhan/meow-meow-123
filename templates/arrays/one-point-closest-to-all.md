# One point closest to all

**Problem:** Min over `p` of `abs(a[1] - p) + … + abs(a[n] - p)`

**Why it works:** `p` is the middle element after sorting.

```cpp
sort(a.begin() + 1 , a.end()) ;
ll median = a[(n + 1) / 2] ;
ll ans = 0 ;
for(ll i = 1 ; i <= n ; i++)
{
    ans += abs(a[i] - median) ;
}
```

| Solved | How it broke down to this |
|---|---|
| `arrays/Stick_Lengths.cpp` |  |
