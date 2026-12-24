// orz
#include <bits/stdc++.h>

#define ll long long 
#define endl "\n"
#define fr first
#define sc second
#define MOD 1000000007
#define MOD1 998244353
#define INF 1e18
#define mp make_pair
#define PI acos(-1) 
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define pll pair<ll,ll>

using namespace std;

ll n ;
vector<ll> a ;

struct stnode{
    ll val ;
    ll lazy ;
    stnode()
    {
        val = (1LL << 45) - 1 ;
        lazy = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.val = a.val & b.val ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != 0)
    {
        st[id].val |= st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy |= st[id].lazy ;
            st[2 * id + 1].lazy |= st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}

void build(ll id , ll l , ll r)
{
    if(l == r)
    {
        st[id].val = a[l] ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid) ;
    build(2 * id + 1 , mid + 1 , r) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

void update(ll id , ll l , ll r , ll lq , ll rq , ll q)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return ;
    if(lq <= l && r <= rq)
    {
        st[id].lazy |= q ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    update(2 * id , l , mid , lq , rq , q) ;
    update(2 * id + 1 , mid + 1 , r , lq , rq , q) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

stnode query(ll id , ll l , ll r , ll lq , ll rq)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return stnode() ;
    if(lq <= l && r <= rq) return st[id] ;
    ll mid = l + (r - l) / 2 ;
    stnode x = query(2 * id , l , mid , lq , rq) ;
    stnode y = query(2 * id + 1 , mid + 1 , r , lq , rq) ;
    return merge(x , y) ;
}

ll m ;
vector<array<ll,3>> c ;

void solve() 
{
    cin >> n >> m ;
    a.resize(n + 1) ;
    c.resize(m) ;
    for(auto &[l , r , q] : c) cin >> l >> r >> q ;

    // build only once
    st.assign(4 * n + 5 , stnode()) ;
    build(1 , 1 , n) ;

    // put all the ones
    for(auto [l , r , q] : c) update(1 , 1 , n , l , r , q) ;

    // l,r ka AND must be exactly q
    for(auto [l , r , q] : c)
    {
        if(query(1 , 1 , n , l , r).val != q)
        {
            pn ;
            return ;
        }
    }

    py ;
    for(ll i = 1 ; i <= n ; i++) cout << query(1 , 1 , n , i , i).val << " " ;
    cout << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
