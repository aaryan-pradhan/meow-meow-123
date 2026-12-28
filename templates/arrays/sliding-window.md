# Sliding window

**Problem:** `a[i] > 0`. max `R - L + 1`: `a[L] + … + a[R] ≤ t`

**Why it works:** If `L..R` fits, then `L+1..R` fits, so `head` never moves back.

```cpp
ll tail = 1 , head = 0 ;
ll sum = 0 , ans = 0 ;
while(tail <= n)
{
    while(head + 1 <= n && sum + a[head + 1] <= t)
    {
        head++ ;
        sum += a[head] ;
    }
    ans = max(ans , head - tail + 1) ;
    if(tail > head)
    {
        tail++ ;
        head = tail - 1 ;
    }
    else
    {
        sum -= a[tail] ;
        tail++ ;
    }
}
```

**Careful:** To count the pieces, use `ans += head - tail + 1`.

| Solved | How it broke down to this |
|---|---|
| 279B `cf/Books.cpp` | Two pointers: if we can read books L to R, then we can definitely read L+1 to R, so head never moves back. |
| `arrays/Distinct_Values_Subarrays_II.cpp` |  |
