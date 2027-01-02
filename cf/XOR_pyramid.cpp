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

void solve()
{
    ll n ;
    cin >> n ;
    vector<ll> a(n + 1 , 0) ;

    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }

    // dp1[l][r] : value of the whole segment a[l .. r]
    vector<vector<ll>> dp1(n + 1 , vector<ll>(n + 1 , 0)) ;
    for(ll l = n ; l >= 1 ; l--)
    {
        for(ll r = l ; r <= n ; r++)
        {
            if(l == r)
            {
                dp1[l][r] = a[l] ;
                continue ;
            }

            ll x = dp1[l][r - 1] ;
            ll y = dp1[l + 1][r] ;
            dp1[l][r] = x ^ y ;
        }
    }

    // dp2[l][r] : largest value over all segments inside a[l .. r]
    vector<vector<ll>> dp2(n + 1 , vector<ll>(n + 1 , 0)) ;
    for(ll l = n ; l >= 1 ; l--)
    {
        for(ll r = l ; r <= n ; r++)
        {
            if(l == r)
            {
                dp2[l][r] = a[l] ;
                continue ;
            }

            ll x = dp1[l][r] ;
            ll y = dp2[l][r - 1] ;
            ll z = dp2[l + 1][r] ;
            dp2[l][r] = max({x , y , z}) ;
        }
    }

    ll q ;
    cin >> q ;
    while(q--)
    {
        ll l , r ;
        cin >> l >> r ;
        cout << dp2[l][r] << endl ;
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
