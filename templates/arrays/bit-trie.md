# Bit trie

**Problem:** Many times: put `y` in, take `y` out, or for a given `x` ask about all the `x ^ y`: the max, the min, the k-th smallest, or how many are `< k`

**Why it works:** Go from the top bit down. `same` has every `y` whose bit equals the bit of `x`, so `x ^ y` has 0 there. `diff` has 1 there. So everything in `same` is smaller than everything in `diff`.

```cpp
const ll B = 29 ;              // top bit: 29 for 1e9, 59 for 1e18

struct tnode{
    ll child[2] ;
    ll cnt ;
    tnode()
    {
        child[0] = 0 ;
        child[1] = 0 ;
        cnt = 0 ;
    }
};
vector<tnode> t ;              // t[0] = empty node, t[1] = root

void update(ll x , ll val)     // val = 1: put x in, val = -1: take x out
{
    ll id = 1 ;
    t[id].cnt += val ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        if(t[id].child[c] == 0)
        {
            t[id].child[c] = t.size() ;
            t.push_back(tnode()) ;
        }
        id = t[id].child[c] ;
        t[id].cnt += val ;
    }
}

ll kth(ll x , ll k)            // k-th smallest x ^ y, k starts at 1
{
    ll id = 1 ;
    ll ans = 0 ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        ll same = t[id].child[c] ;
        ll diff = t[id].child[c ^ 1] ;
        if(k <= t[same].cnt)
        {
            id = same ;
        }
        else
        {
            k -= t[same].cnt ;
            ans += (1LL << b) ;
            id = diff ;
        }
    }
    return ans ;
}

ll smaller(ll x , ll k)        // count y: x ^ y < k
{
    ll id = 1 ;
    ll ans = 0 ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        ll same = t[id].child[c] ;
        ll diff = t[id].child[c ^ 1] ;
        if((k >> b) & 1)
        {
            ans += t[same].cnt ;
            id = diff ;
        }
        else
        {
            id = same ;
        }
    }
    return ans ;
}

t.assign(2 , tnode()) ;        // at the start of every test
update(y , 1) ;
ll mini = kth(x , 1) ;
ll maxi = kth(x , t[1].cnt) ;
ll total = smaller(x , k) ;
```

**What changes:** `update` stays the same.

| What is left | Do this |
|---|---|
| Max `a[i] ^ a[j]` | put every `a[i]` in, then max of `kth(a[i] , t[1].cnt)` |
| Max XOR of a piece `L..R` | `update(0 , 1)` first. Then for every prefix XOR `p`: `kth(p , t[1].cnt)`, then `update(p , 1)` |
| Count pieces with XOR `< k` | the same walk over `p`, but add `smaller(p , k)` |
| Count with `x ^ y ≤ k` | `smaller(x , k + 1)` |
| Count with `x ^ y ≥ k` | `t[1].cnt - smaller(x , k)` |
| Max `x ^ y` with `y ≤ m` | sort the queries by `m`, put in every `y ≤ m`, then `kth(x , t[1].cnt)` |
| Smallest `v ≥ 0` that is not any `x ^ y` | put each different `y` in once. In `kth`, use `if(t[same].cnt < (1LL << b))` and remove the `k -=` line |

**Careful:** Check `t[1].cnt > 0` before `kth`. `k` must be below `2^(B+1)`. For `n = 1e6`, `ll` needs too much memory: use `int` inside `tnode`, and `t.reserve(12100000)` before the `assign`.
