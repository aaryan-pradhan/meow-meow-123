# Most intervals that do not overlap

**Problem:** Intervals `[s , e]`. Pick the most, so that for every two: `e1 ≤ s2` or `e2 ≤ s1`

**Why it works:** Take the smallest `e` first: it leaves the most room.

```cpp
sort(v.begin() , v.end() , [](pll a , pll b)
{
    return a.sc < b.sc ;
}) ;
ll ans = 0 ;
ll last = 0 ;
for(ll i = 0 ; i < n ; i++)
{
    if(v[i].fr >= last)
    {
        ans++ ;
        last = v[i].sc ;
    }
}
```

**Careful:** `v` starts at 0 here, and times are not negative.

| Solved | How it broke down to this |
|---|---|
| `arrays/Movie_Festival.cpp` |  |
| `cf/Minimum_Number_of_Arrows_to_Burst_Balloons.cpp` |  |
