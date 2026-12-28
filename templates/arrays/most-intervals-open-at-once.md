# Most intervals open at once

**Problem:** Max over `t` of count `i`: `a[i] ≤ t < b[i]`

**Why it works:** The count only changes at `a[i]` (`+1`) and at `b[i]` (`-1`).

```cpp
vector<pll> v ;
for(ll i = 1 ; i <= n ; i++)
{
    v.push_back({a[i] , 1}) ;
    v.push_back({b[i] , -1}) ;
}
sort(v.begin() , v.end()) ;
ll c = 0 , k = 0 ;
for(auto [time , type] : v)
{
    c += type ;
    k = max(k , c) ;
}
```

**Careful:** At equal times this closes first. If touching intervals overlap, the starts must come first.

| Solved | How it broke down to this |
|---|---|
| `arrays/Restaurant_Customers.cpp` |  |
| `arrays/Room_Allocation.cpp` |  |
