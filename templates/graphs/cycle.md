# Cycle

**Problem:** Edges go both ways. Find different `v1 , … , vk`, `k ≥ 3`: `v1 - v2 - … - vk - v1`

**Why it works:** An edge from `node` to a `child` that is still open (`vis = 1`) and is not `parent` closes a cycle.

```cpp
void dfs(ll node , ll parent)
{
    vis[node] = 1 ;
    par[node] = parent ;
    for(auto child : g[node])
    {
        if(child == parent)
        {
            continue ;
        }
        if(vis[child] == 0)
        {
            dfs(child , node) ;
        }
        else if(vis[child] == 1)
        {
            ll temp = node ;
            vector<ll> ans ;
            while(temp != child)
            {
                ans.push_back(temp) ;
                temp = par[temp] ;
            }
            ans.push_back(temp) ;
            ans.push_back(node) ;
            reverse(ans.begin() , ans.end()) ;
            for(auto x : ans)
            {
                cout << x << " " ;
            }
            cout << endl ;
            exit(0) ;
        }
        else
        {
            continue ;
        }
    }
    vis[node] = 2 ;
}

for(ll i = 1 ; i <= n ; i++)
{
    if(!vis[i])
    {
        dfs(i , 0) ;
    }
}
```

**Careful:** `exit(0)` ends the whole program, so it is only for one test.

| Solved | How it broke down to this |
|---|---|
| `graphs/Round_Trip.cpp` |  |
