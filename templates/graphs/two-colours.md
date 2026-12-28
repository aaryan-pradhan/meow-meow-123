# Two colours

**Problem:** `col[v]` is 1 or 2. For every edge `u - v`: `col[u] ≠ col[v]`

**Why it works:** `col[child] = 3 - col[node]`, so the first colour decides the whole component.

```cpp
void dfs(ll node , ll col)
{
    vis[node] = col ;
    for(auto child : g[node])
    {
        if(!vis[child])
        {
            dfs(child , 3 - col) ;
        }
        else if(vis[child] == col)
        {
            pn ;
            exit(0) ;
        }
    }
}

for(ll i = 1 ; i <= n ; i++)
{
    if(!vis[i])
    {
        dfs(i , 1) ;
    }
}
```

**Careful:** `exit(0)` ends the whole program, so it is only for one test.

| Solved | How it broke down to this |
|---|---|
| `graphs/Building_Teams.cpp` |  |
