# Segment tree

**Problem:** Many times: `a[i] += v` for all `L ≤ i ≤ R`, or print the sum, min or max of `a[L..R]`

**Why it works:** `L..R` splits into about `log n` nodes, and `lazy` waits at a node until someone looks below it.

```cpp
struct stnode{
    ll sum ;
    ll mini ;
    ll maxi ;
    ll lazy ;
    stnode()
    {
        sum = 0 ;
        mini = INF ;
        maxi = -INF ;
        lazy = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.sum = a.sum + b.sum ;
    res.mini = min(a.mini , b.mini) ;
    res.maxi = max(a.maxi , b.maxi) ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != 0)
    {
        st[id].sum += (r - l + 1) * st[id].lazy ;
        st[id].mini += st[id].lazy ;
        st[id].maxi += st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy += st[id].lazy ;
            st[2 * id + 1].lazy += st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}

void build(ll id , ll l , ll r)
{
    if(l == r)
    {
        st[id].sum = a[l] ;
        st[id].mini = a[l] ;
        st[id].maxi = a[l] ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid) ;
    build(2 * id + 1 , mid + 1 , r) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

void update(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r)
    {
        return ;
    }
    if(lq <= l && r <= rq)
    {
        st[id].lazy += val ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    update(2 * id , l , mid , lq , rq , val) ;
    update(2 * id + 1 , mid + 1 , r , lq , rq , val) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

stnode query(ll id , ll l , ll r , ll lq , ll rq)
{
    push(id , l , r) ;
    if(rq < l || lq > r)
    {
        return stnode() ;
    }
    if(lq <= l && r <= rq)
    {
        return st[id] ;
    }
    ll mid = l + (r - l) / 2 ;
    stnode x = query(2 * id , l , mid , lq , rq) ;
    stnode y = query(2 * id + 1 , mid + 1 , r , lq , rq) ;
    return merge(x , y) ;
}

st.assign(4 * n + 5 , stnode()) ;
build(1 , 1 , n) ;
update(1 , 1 , n , l , r , val) ;
ll total = query(1 , 1 , n , l , r).sum ;
```

**Careful:** This one is long. Everything else in this folder starts from it.

| Solved | How it broke down to this |
|---|---|
| `cf/Segment_Tree.cpp` |  |
