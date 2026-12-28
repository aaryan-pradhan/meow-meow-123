# Nearest smaller

**Problem:** For every `i`: max `j < i` with `a[j] < a[i]`

**Why it works:** If `j < i` and `a[j] ≥ a[i]`, then `j` is never an answer after `i`.

```cpp
stack<ll> s ;
vector<ll> near(n + 1 , 0) ;
for(ll i = 1 ; i <= n ; i++)
{
    while(!s.empty() && a[s.top()] >= a[i])
    {
        s.pop() ;
    }
    if(s.empty())
    {
        near[i] = 0 ;
    }
    else
    {
        near[i] = s.top() ;
    }
    s.push(i) ;
}
```

**Careful:** `near[i]` is an index, and 0 means there is none.

| Solved | How it broke down to this |
|---|---|
| `arrays/Nearest_Smaller_Values.cpp` |  |
