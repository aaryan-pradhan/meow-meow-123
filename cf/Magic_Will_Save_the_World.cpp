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

ll n , gw , gf ;
vector<ll> s , pre ;
vector<vector<ll>> dp ;

ll check(ll t)
{
    ll sw = t * gw ;
    ll sf = t * gf ;
    // more fire than all the strengths is never needed
    sf = min(sf , pre[n]) ;

    // dp[i][f] : can monsters i .. n be killed with f fire left
    for(ll i = n + 1 ; i >= 1 ; i--)
    {
        ll st = max(0LL , sf - pre[i - 1]) ;
        for(ll f = st ; f <= sf ; f++)
        {
            if(i == n + 1)
            {
                dp[i & 1][f] = 1 ;
                continue ;
            }

            ll uf = sf - f ;
            ll uw = pre[i - 1] - uf ;
            ll w = sw - uw ;

            ll x = 0 ;
            if(w >= s[i])
            {
                x = dp[(i + 1) & 1][f] ;
            }
            ll y = 0 ;
            if(f >= s[i])
            {
                y = dp[(i + 1) & 1][f - s[i]] ;
            }
            dp[i & 1][f] = max(x , y) ;
        }
    }

    return dp[1][sf] ;
}

void solve()
{
    cin >> gw >> gf ;
    cin >> n ;
    s.assign(n + 1 , 0) ;
    pre.assign(n + 1 , 0) ;

    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> s[i] ;
    }

    for(ll i = 1 ; i <= n ; i++)
    {
        pre[i] = pre[i - 1] + s[i] ;
    }

    dp.assign(2 , vector<ll>(pre[n] + 1 , 0)) ;

    ll lo = 1 ;
    ll hi = pre[n] ;
    ll ans = -1 ;
    while(lo <= hi)
    {
        ll mid = (lo + hi) / 2 ;
        if(check(mid))
        {
            ans = mid ;
            hi = mid - 1 ;
        }
        else
        {
            lo = mid + 1 ;
        }
    }

    cout << ans << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    ll t ;
    cin >> t ;
    while(t--)
    {
        solve() ;
    }
}
