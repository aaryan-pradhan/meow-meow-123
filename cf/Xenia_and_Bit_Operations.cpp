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
    stnode()
    {
        val = 0 ;
    }
};
vector<stnode> st ;

// f = 1 : OR , f = 0 : XOR
stnode merge(stnode a , stnode b , bool f)
{
    stnode res ;
    if(f) res.val = a.val | b.val ;
    else res.val = a.val ^ b.val ;
    return res ;
}

void build(ll id , ll l , ll r , bool f)
{
    if(l == r)
    {
        st[id].val = a[l] ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid , !f) ;
    build(2 * id + 1 , mid + 1 , r , !f) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1] , f) ;
}

void update(ll id , ll l , ll r , ll i , ll val , bool f)
{
    if(l == r)
    {
        st[id].val = val ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    if(i <= mid) update(2 * id , l , mid , i , val , !f) ;
    else update(2 * id + 1 , mid + 1 , r , i , val , !f) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1] , f) ;
}

ll k , m ;

void solve() 
{
    cin >> k >> m ;
    n = (1LL << k) ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++) cin >> a[i] ;

    // odd power : OR at the root , even power : XOR
    bool f = k % 2 ;
    st.resize(4 * n + 5) ;
    build(1 , 1 , n , f) ;

    while(m--)
    {
        ll p , b ;
        cin >> p >> b ;
        update(1 , 1 , n , p , b , f) ;
        cout << st[1].val << endl ;
    }
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
