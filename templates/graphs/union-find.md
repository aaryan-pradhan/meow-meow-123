# Union-find

**Problem:** Many times: add the edge `x - y`, or ask if there is a path `x - … - y`

**Why it works:** There is a path when `leader(x) = leader(y)`.

```cpp
struct UnionFind{
    ll *parent , *rank ;
    UnionFind(ll a)
    {
        parent = new ll[a + 1] ;
        rank = new ll[a + 1] ;
        for(ll i = 1 ; i <= a ; i++)
        {
            parent[i] = i ;
            rank[i] = 1 ;
        }
    }
    ll find(ll x)
    {
        if(parent[x] == x)
        {
            return x ;
        }
        return parent[x] = find(parent[x]) ;
    }
    void merge(ll x , ll y)
    {
        x = find(x) ;
        y = find(y) ;
        if(x == y)
        {
            return ;
        }
        if(rank[x] < rank[y])
        {
            swap(x , y) ;
        }
        parent[y] = x ;
        rank[x] += rank[y] ;
    }
    bool connected(ll x , ll y)
    {
        return find(x) == find(y) ;
    }
};

UnionFind uf(n) ;
uf.merge(x , y) ;
bool same = uf.connected(x , y) ;
```

**Careful:** `rank` of a leader is the size of its group. To count the groups, start at `n` and take 1 away on every real merge.

| Solved | How it broke down to this |
|---|---|
| `graphs/Road_Construction.cpp` |  |
