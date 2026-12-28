# Grid BFS

**Problem:** For every cell: min number of steps from `(sx , sy)`, where a step is `x±1` or `y±1` and not onto `#`

**Why it works:** It is BFS: a cell is a node, and its 4 neighbours are its edges.

```cpp
ll dx[] = {0 , 0 , 1 , -1} ;
ll dy[] = {1 , -1 , 0 , 0} ;

vector<vector<ll>> dist(n , vector<ll>(m , -INF)) ;
queue<pll> q ;
q.push(mp(sx , sy)) ;
dist[sx][sy] = 0 ;
while(!q.empty())
{
    pll p = q.front() ;
    q.pop() ;
    ll x = p.fr ;
    ll y = p.sc ;
    for(ll k = 0 ; k < 4 ; k++)
    {
        ll nx = x + dx[k] ;
        ll ny = y + dy[k] ;
        if(nx >= 0 && nx < n && ny >= 0 && ny < m && dist[nx][ny] == -INF && a[nx][ny] != '#')
        {
            dist[nx][ny] = dist[x][y] + 1 ;
            q.push(mp(nx , ny)) ;
        }
    }
}
```

**Careful:** The grid starts at 0.

| Solved | How it broke down to this |
|---|---|
| `graphs/Labyrinth.cpp` |  |
