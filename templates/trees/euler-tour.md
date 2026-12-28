# Euler tour

**Problem:** Find an order `s` of the nodes: subtree of `v` = `s[tin[v]..tout[v]]`

**Why it works:** `dfs` finishes the whole subtree of `v` before it leaves `v`.

```cpp
ll timer = 1 ;

void dfs(ll node , ll parent)
{
    tin[node] = timer ;
    s[timer] = val[node] ;
    timer++ ;
    for(auto child : g[node])
    {
        if(child != parent)
        {
            dfs(child , node) ;
        }
    }
    tout[node] = timer - 1 ;
}

dfs(1 , 0) ;
```

**Careful:** The subtree of `node` is `tin[node]` to `tout[node]` in `s`.

| Solved | How it broke down to this |
|---|---|
| `trees/Subtree_Queries.cpp` |  |
