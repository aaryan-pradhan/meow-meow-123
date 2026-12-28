# Rerooting

**Problem:** For every `v`: `d(v , 1) + d(v , 2) + … + d(v , n)`

**Why it works:** `ans[v] = indp[v] + outdp[v]`: nodes inside the subtree of `v`, plus nodes outside it.

```cpp
void dfsin(ll node , ll par)
{
    indp[node] = 0 ;
    sts[node] = 1 ;
    for(auto child : g[node])
    {
        if(child != par)
        {
            dfsin(child , node) ;
            indp[node] += (indp[child] + sts[child]) ;
            sts[node] += sts[child] ;
        }
    }
}

void dfsout(ll node , ll par , ll outval)
{
    outdp[node] = outval ;
    for(auto child : g[node])
    {
        if(child != par)
        {
            ll use = outval + (n - sts[node]) ;
            use += (indp[node] - (indp[child] + sts[child])) + (sts[node] - sts[child]) ;
            dfsout(child , node , use) ;
        }
    }
}

dfsin(1 , 0) ;
dfsout(1 , 0 , 0) ;
```

**Careful:** The answer of `i` is `indp[i] + outdp[i]`.

| Solved | How it broke down to this |
|---|---|
| `trees/Tree_Distances_II.cpp` |  |
| `trees/Tree_Distances_I.cpp` |  |
