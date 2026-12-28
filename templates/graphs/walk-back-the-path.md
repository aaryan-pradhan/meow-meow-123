# Walk back the path

**Problem:** `par[v]` is the node before `v`. Print the path `1 → … → n`

**Why it works:** Go `n , par[n] , par[par[n]] , … , 1`, then reverse.

```cpp
vector<ll> ans ;
ll node = n ;
while(node != -1)
{
    ans.push_back(node) ;
    node = par[node] ;
}
reverse(ans.begin() , ans.end()) ;
```

**Careful:** `par[1]` is -1. Set `par[child] = node` where you visit `child`.

| Solved | How it broke down to this |
|---|---|
| `graphs/Message_Route.cpp` |  |
| `graphs/Labyrinth.cpp` |  |
