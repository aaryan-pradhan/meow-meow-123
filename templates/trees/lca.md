# LCA

**Problem:** The deepest `v` that is above (or equal to) both `a` and `b`

**Why it works:** Make `d[a] = d[b]`. Then jump both while `up[k][a] ≠ up[k][b]`.

```cpp
if(d[a] < d[b])
{
    swap(a , b) ;
}
ll diff = d[a] - d[b] ;
for(ll sa = 0 ; sa < 20 ; sa++)
{
    if(diff & (1 << sa))
    {
        a = up[sa][a] ;
    }
}
for(ll sa = 19 ; sa >= 0 ; sa--)
{
    if(up[sa][a] != up[sa][b])
    {
        a = up[sa][a] ;
        b = up[sa][b] ;
    }
    else
    {
        continue ;
    }
}
if(a != b)
{
    a = up[0][a] ;
    b = up[0][b] ;
}
ll lca = a ;
```

**Careful:** `d` is the depth. `up` is the table from [Where am I after k jumps](../graphs/where-am-i-after-k-jumps.md), with `up[0]` as the parent and 0 above the root.

| Solved | How it broke down to this |
|---|---|
| `trees/Distance_Queries.cpp` |  |
| `trees/Company_Queries_II.cpp` |  |
| `trees/Counting_Paths.cpp` |  |
