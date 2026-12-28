# Tree DP

**Problem:** For every `v`: `sts[v]` = number of nodes in the subtree of `v`

**Why it works:** `sts[v] = 1 +` the sum of `sts[child]`.

```cpp
void dfs(ll node , ll par)
{
    sts[node] = 1 ;
    for(auto child : g[node])
    {
        if(child != par)
        {
            dfs(child , node) ;
            sts[node] += sts[child] ;
        }
    }
}

dfs(1 , 0) ;
```

| Solved | How it broke down to this |
|---|---|
| `trees/Subordinates.cpp` |  |
| `trees/Tree_Matching.cpp` |  |
