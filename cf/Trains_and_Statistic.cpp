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
    ll maxi ;
    ll pos ;
    stnode()
    {
        maxi = -INF ;
        pos = -1 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    if(a.maxi >= b.maxi)
    {
        return a ;
    }
    else
    {
        return b ;
    }
}

void build(ll id , ll l , ll r)
{
    if(l == r)
    {
        st[id].maxi = a[l] ;
        st[id].pos = l ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid) ;
    build(2 * id + 1 , mid + 1 , r) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

stnode query(ll id , ll l , ll r , ll lq , ll rq)
{
    if(rq < l || lq > r)
    {
        return stnode() ;
    }
    if(lq <= l && r <= rq)
    {
        return st[id] ;
    }
    ll mid = l + (r - l) / 2 ;
    stnode x = query(2 * id , l , mid , lq , rq) ;
    stnode y = query(2 * id + 1 , mid + 1 , r , lq , rq) ;
    return merge(x , y) ;
}

// level  : i , the station I am at
// choice : the station p where I get off , p in i + 1 .. a[i]
// check  : p must have the largest a[p]
// move   : rec(p) + (n - i) + (p - a[i])
//
// ll rec(ll i)
// {
//     // this returns c(i,i+1) + c(i,i+2) ... c(i,n)
//     if(i == n)
//     {
//         return 0 ;
//     }
//     if(vis[i] == 1)
//     {
//         return dp[i] ;
//     }
//     ll m = a[i] ;
//     ll p = i + 1 ;
//     for(ll j = i + 1 ; j <= m ; j++)
//     {
//         if(a[j] > a[p])
//         {
//             p = j ;
//         }
//     }
//     vis[i] = 1 ;
//     return dp[i] = rec(p) + (n - i) + (p - m) ;
// }

void solve()
{
    cin >> n ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n - 1 ; i++)
    {
        cin >> a[i] ;
    }

    st.assign(4 * n + 5 , stnode()) ;
    build(1 , 1 , n) ;

    vector<ll> dp(n + 1) ;
    // dp[i] returns c(i,i+1) + c(i,i+2) ... c(i,n)
    for(ll i = n ; i >= 1 ; i--)
    {
        if(i == n)
        {
            dp[n] = 0 ;
            continue ;
        }
        ll m = a[i] ;
        ll p = query(1 , 1 , n , i + 1 , m).pos ;
        dp[i] = dp[p] + (n - i) + (p - m) ;
    }

    ll ans = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ans += dp[i] ;
    }
    cout << ans << endl ;
}

signed main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve() ;
}
