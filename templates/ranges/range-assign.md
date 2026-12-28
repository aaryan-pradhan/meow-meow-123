# Range assign

**Problem:** Many times: `a[i] = v` for all `L ≤ i ≤ R`

**Why it works:** Only the last `v` counts, so a new `v` replaces the old `lazy`.

```cpp
// 1. in stnode, both start at 0
ll has , put ;

// 2. at the top of push, before the lazy part
if(st[id].has)
{
    st[id].sum = (r - l + 1) * st[id].put ;
    st[id].mini = st[id].maxi = st[id].put ;
    if(l != r)
    {
        for(ll c : {2 * id , 2 * id + 1})
        {
            st[c].has = 1 ;
            st[c].put = st[id].put ;
            st[c].lazy = 0 ;
        }
    }
    st[id].has = 0 ;
}

// 3. a new function
void paint(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r)
    {
        return ;
    }
    if(lq <= l && r <= rq)
    {
        st[id].has = 1 ;
        st[id].put = val ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    paint(2 * id , l , mid , lq , rq , val) ;
    paint(2 * id + 1 , mid + 1 , r , lq , rq , val) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}
```

**Careful:** These are three changes to the [Segment tree](segment-tree.md). Everything else stays.

| Solved | How it broke down to this |
|---|---|
| `cf/Segment_Tree_Assign.cpp` |  |
