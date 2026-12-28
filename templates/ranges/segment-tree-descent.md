# Segment tree descent

**Problem:** Many times: min `i ≥ lq` with `a[i] ≥ x`

**Why it works:** If the max of `a[l..r]` is `< x`, skip all of `l..r`.

```cpp
ll first(ll id , ll l , ll r , ll lq , ll x)
{
    push(id , l , r) ;
    if(r < lq || st[id].maxi < x)
    {
        return -1 ;
    }
    if(l == r)
    {
        return l ;
    }
    ll mid = l + (r - l) / 2 ;
    ll p = first(2 * id , l , mid , lq , x) ;
    if(p != -1)
    {
        return p ;
    }
    return first(2 * id + 1 , mid + 1 , r , lq , x) ;
}

ll pos = first(1 , 1 , n , 1 , x) ;
```

**Careful:** Add this to the [Segment tree](segment-tree.md). It gives -1 when there is none.

| Solved | How it broke down to this |
|---|---|
| `cf/Segment_Tree.cpp` |  |
| `trees/Hotel_Queries.cpp` |  |
