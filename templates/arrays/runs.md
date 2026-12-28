# Runs

**Problem:** `a[i] ≠ 0`. `1 +` count `i > 1`: `sign(a[i]) ≠ sign(a[i-1])`

**Why it works:** A run ends at `head` when `sign(a[head+1]) ≠ sign(a[tail])`. The next one starts at `head + 1`.

```cpp
bool same(ll x , ll y)
{
    if(x > 0 && y > 0)
    {
        return 1 ;
    }
    if(x < 0 && y < 0)
    {
        return 1 ;
    }
    return 0 ;
}

ll tail = 1 , head = 0 ;
ll runs = 0 ;
while(tail <= n)
{
    while(head + 1 <= n && same(a[head + 1] , a[tail]))
    {
        head++ ;
    }
    runs++ ;
    tail = head + 1 ;
}
```

**Careful:** If a run keeps a `sum`, declare it next to `tail` and `head`, and set it to 0 after the answer step. The inner condition must accept the first element of a run, or the loop never ends.

| Solved | How it broke down to this |
|---|---|
| 1343C `cf/Alternating_Subsequence.cpp` | Split into runs of the same sign and take the biggest element of every run, since the length is crucial. |
| 1462D `cf/Add_to_Neighbour_and_Remove.cpp` | Only the divisors of the sum matter; test them from the smallest, keep adding until x, and the first one that holds gives n - groups. |
