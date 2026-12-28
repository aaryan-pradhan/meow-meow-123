# OR and AND

**Problem:** Many times: `a[i] = a[i] OR v` for all `L ≤ i ≤ R`, or print `a[L] AND … AND a[R]`

**Why it works:** `(a OR u) OR v = (a OR v) OR u`, so the order of the updates does not matter.

```cpp
struct stnode{
    ll val ;
    ll lazy ;
    stnode()
    {
        val = (1LL << 45) - 1 ;
        lazy = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.val = a.val & b.val ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != 0)
    {
        st[id].val |= st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy |= st[id].lazy ;
            st[2 * id + 1].lazy |= st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}
```

**Careful:** `query` stays the same as in the [Segment tree](segment-tree.md). In `build`, a leaf is `st[id].val = a[l]`. In `update`, use `st[id].lazy |= val`.

| Solved | How it broke down to this |
|---|---|
| `cf/Interesting_Array.cpp` |  |
