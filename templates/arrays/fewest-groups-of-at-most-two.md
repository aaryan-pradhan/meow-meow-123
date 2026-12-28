# Fewest groups of at most two

**Problem:** Min number of groups: each has size `≤ 2` and sum `≤ x`

**Why it works:** If `min + max ≤ x`, pair them. If not, `max` fits with nobody.

```cpp
sort(a.begin() + 1 , a.end()) ;
ll i = 1 , j = n , cnt = 0 ;
while(i <= j)
{
    if(a[i] + a[j] <= x)
    {
        i++ ;
    }
    j-- ;
    cnt++ ;
}
```

| Solved | How it broke down to this |
|---|---|
| `arrays/Ferris_Wheel.cpp` |  |
