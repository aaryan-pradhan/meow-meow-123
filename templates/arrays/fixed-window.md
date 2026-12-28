# Fixed window

**Problem:** Min over `L` of `a[L] + … + a[L+k-1]`

**Why it works:** `sum(L+1) = sum(L) - a[L] + a[L+k]`

```cpp
ll tail = 1 , head = 0 ;
ll sum = 0 , mn = INF , ans = -1 ;
while(tail <= n)
{
    while(head + 1 <= n && (head - tail + 1) < k)
    {
        head++ ;
        sum += a[head] ;
    }
    if(head - tail + 1 == k && sum < mn)
    {
        mn = sum ;
        ans = tail ;
    }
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

| Solved | How it broke down to this |
|---|---|
| 363B `cf/Fence.cpp` | Typical two pointer with tail and head: always store the minimum and its index, no overwrites on a tie. |
