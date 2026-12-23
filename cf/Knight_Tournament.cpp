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
    ll sum ;
    ll lazy ;
    stnode()
    {
        sum = 0 ;
        lazy = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.sum = a.sum + b.sum ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != 0)
    {
        st[id].sum = (r - l + 1) * st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy = st[id].lazy ;
            st[2 * id + 1].lazy = st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}

void build(ll id , ll l , ll r)
{
    if(l == r)
    {
        st[id].sum = a[l] ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid) ;
    build(2 * id + 1 , mid + 1 , r) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

void paint(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return ;
    if(lq <= l && r <= rq)
    {
        st[id].lazy = val ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    paint(2 * id , l , mid , lq , rq , val) ;
    paint(2 * id + 1 , mid + 1 , r , lq , rq , val) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

ll query(ll id , ll l , ll r , ll i)
{
    push(id , l , r) ;
    if(l == r) return st[id].sum ;
    ll mid = l + (r - l) / 2 ;
    if(i <= mid) return query(2 * id , l , mid , i) ;
    return query(2 * id + 1 , mid + 1 , r , i) ;
}

void solve() 
{
    ll m ;
    cin >> n >> m ;
    a.assign(n + 1 , 0) ;
    st.assign(4 * n + 5 , stnode()) ;
    build(1 , 1 , n) ;
    vector<array<ll,3>> f(m) ;
    for(auto &[l , r , x] : f) cin >> l >> r >> x ;
    reverse(f.begin() , f.end()) ;
    for(auto [l , r , x] : f)
    {
        paint(1 , 1 , n , l , x - 1 , x) ;
        paint(1 , 1 , n , x + 1 , r , x) ;
    }
    for(ll i = 1 ; i <= n ; i++) cout << query(1 , 1 , n , i) << " " ;
    cout << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
