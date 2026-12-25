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

ll n , m ;
vector<ll> a , b ;

struct stnode{
    ll val ;
    ll lazy ;
    stnode()
    {
        val = -INF ;
        lazy = -INF ;
    }
};
vector<stnode> st ;

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != -INF)
    {
        st[id].val = st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy = st[id].lazy ;
            st[2 * id + 1].lazy = st[id].lazy ;
        }
        st[id].lazy = -INF ;
    }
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
}

ll query(ll id , ll l , ll r , ll i)
{
    push(id , l , r) ;
    if(l == r) return st[id].val ;
    ll mid = l + (r - l) / 2 ;
    if(i <= mid) return query(2 * id , l , mid , i) ;
    return query(2 * id + 1 , mid + 1 , r , i) ;
}

void solve() 
{
    cin >> n >> m ;
    a.resize(n + 1) ;
    b.resize(n + 1) ;
    st.resize(4 * n + 5) ;
    for(ll i = 1 ; i <= n ; i++) cin >> a[i] ;
    for(ll i = 1 ; i <= n ; i++) cin >> b[i] ;

    while(m--)
    {
        ll t ;
        cin >> t ;
        if(t == 1)
        {
            ll x , y , k ;
            cin >> x >> y >> k ;
            paint(1 , 1 , n , y , min(n , y + k - 1) , x - y) ;
        }
        else
        {
            ll p ;
            cin >> p ;
            ll d = query(1 , 1 , n , p) ;
            // -INF = never pasted
            if(d == -INF) cout << b[p] << endl ;
            else cout << a[p + d] << endl ;
        }
    }
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
