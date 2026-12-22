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
/*A. Greg and Array
Array of n numbers and m operations (l, r, d): add d to positions l to r.
k queries (x, y): run operations x to y once each. Print the final array.
n, m, k, a_i, d_i <= 1e5.*/

vector<ll> add(ll n , vector<array<ll,3>> &v)
{
    // each {l , r , d} adds d on l to r, this returns the total at every position
    vector<ll> c(n + 2 , 0) ;
    for(auto [l , r , d] : v)
    {
        c[l] += d ;
        c[r + 1] -= d ;
    }
    for(ll i = 1 ; i <= n ; i++) c[i] += c[i - 1] ;
    c.pop_back() ;
    return c ;
}

void solve() 
{
    ll n , m , k ;
    cin >> n >> m >> k ;
    vector<ll> a(n + 1) ;
    vector<array<ll,3>> op(m + 1) , q(k + 1) ;
    for(ll i = 1 ; i <= n ; i++) cin >> a[i] ;
    for(ll i = 1 ; i <= m ; i++)
    {
        ll l , r , d ;
        cin >> l >> r >> d ;
        op[i] = {l , r , d} ;
    }
    for(ll i = 1 ; i <= k ; i++)
    {
        ll x , y ;
        cin >> x >> y ;
        q[i] = {x , y , 1} ;
    }

    vector<ll> t = add(m , q) ; // t[i] = times operation i runs
    for(ll i = 1 ; i <= m ; i++) op[i][2] *= t[i] ;

    vector<ll> s = add(n , op) ; // s[i] = total added to a[i]
    for(ll i = 1 ; i <= n ; i++) cout << a[i] + s[i] << " " ;
    cout << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
