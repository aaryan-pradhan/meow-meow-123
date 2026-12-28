# Divisors

**Problem:** All `d`: `s mod d = 0`, smallest first

**Why it works:** If `d` divides `s`, so does `s / d`, and one of the two is `≤ √s`.

```cpp
deque<ll> divisors(ll s)
{
    deque<ll> ans ;
    for(ll i = 1 ; i * i <= s ; i++)
    {
        if(s % i == 0)
        {
            ans.push_back(i) ;
            if(i != s / i)
            {
                ans.push_back(s / i) ;
            }
        }
    }
    sort(ans.begin() , ans.end()) ;
    return ans ;
}
```

| Solved | How it broke down to this |
|---|---|
| 1462D `cf/Add_to_Neighbour_and_Remove.cpp` | Only the divisors of the sum matter; test them from the smallest, keep adding until x, and the first one that holds gives n - groups. |
