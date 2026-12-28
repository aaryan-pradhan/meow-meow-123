# First 1 in 0 0 0 1 1

**Problem:** `check(x) ≤ check(x+1)`. Find min `x`: `check(x) = 1`

**Why it works:** `check(mid) = 1` means `ans ≤ mid`. `check(mid) = 0` means `ans > mid`.

```cpp
ll ans = -1 ;
while(lo <= hi)
{
    ll mid = lo + (hi - lo) / 2 ;
    if(check(mid))
    {
        ans = mid ;
        hi = mid - 1 ;
    }
    else
    {
        lo = mid + 1 ;
    }
}
```

**Careful:** `lo` and `hi` are the smallest and biggest `x` to try. `ans` starts as the answer when everything is 0. For the last 1 in `1 1 1 0 0`, swap the two moves: `lo = mid + 1` when it works, `hi = mid - 1` when it does not.

| Solved | How it broke down to this |
|---|---|
| `arrays/Factory_Machines.cpp` |  |
| `cf/Sqrt_x.cpp` |  |
| 1173B `cf/Nauuo_and_Chess.cpp` | 1 and n are the hardest pair and the diagonal gives at most 2(m-1), so binary search on m, then place the pieces along the L shape. |
| `cf/Search_Insert_Position.cpp` |  |
| 1324D `cf/Pair_of_Topics.cpp` | Only d = a - b matters and order is irrelevant, so sort; for every i binary search the first j with d_i + d_j > 0, and j to n all count. |
| 1676E `cf/Eating_Queries.cpp` | Very simple sort, biggest first, then binary search on the prefix sum. |
