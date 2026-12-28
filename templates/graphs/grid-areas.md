# Grid areas

**Problem:** `(x , y)` joins `(x±1 , y)` and `(x , y±1)` when both are `.`. Count the components

**Why it works:** Each `dfs` visits exactly one component, so the answer is the number of `dfs` starts.

```cpp
ll dx[] = {0 , 0 , 1 , -1} ;
ll dy[] = {1 , -1 , 0 , 0} ;
ll c = 0 ;

void dfs(ll x , ll y , ll n , ll m)
{
    vis[x][y] = c ;
    for(ll i = 0 ; i < 4 ; i++)
    {
        ll nx = x + dx[i] ;
        ll ny = y + dy[i] ;
        if(nx >= 0 && nx < n && ny >= 0 && ny < m && !vis[nx][ny] && v[nx][ny] == '.')
        {
            dfs(nx , ny , n , m) ;
        }
    }
}

for(ll i = 0 ; i < n ; i++)
{
    for(ll j = 0 ; j < m ; j++)
    {
        if(!vis[i][j] && v[i][j] == '.')
        {
            c++ ;
            dfs(i , j , n , m) ;
        }
    }
}
```

**Careful:** The grid starts at 0.

| Solved | How it broke down to this |
|---|---|
| `graphs/Counting_Rooms.cpp` |  |
