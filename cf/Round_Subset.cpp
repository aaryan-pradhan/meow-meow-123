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

// dp[i][left][y] = most 2's from i .. n, taking exactly left numbers with exactly y 5's
ll dp[2][205][5005] ;

void solve()
{
    ll n , k ;
    cin >> n >> k ;

    vector<ll> a(n + 2) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }

    // b[i] = number of 2's in a[i]
    vector<ll> b(n + 2) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ll x = a[i] ;
        while(x % 2 == 0)
        {
            b[i]++ ;
            x /= 2 ;
        }
    }

    // c[i] = number of 5's in a[i]
    vector<ll> c(n + 2) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ll x = a[i] ;
        while(x % 5 == 0)
        {
            c[i]++ ;
            x /= 5 ;
        }
    }

    // at most 25 fives in one number
    ll m = 25 * n ;

    for(ll i = n + 1 ; i >= 1 ; i--)
    {
        for(ll left = 0 ; left <= k ; left++)
        {
            for(ll y = 0 ; y <= m ; y++)
            {
                // base case
                if(i == n + 1)
                {
                    if(left == 0 && y == 0)
                    {
                        dp[i & 1][left][y] = 0 ;
                    }
                    else
                    {
                        dp[i & 1][left][y] = -INF ;
                    }
                    continue ;
                }

                ll take = -INF ;
                if(left > 0 && y >= c[i])
                {
                    take = b[i] + dp[(i + 1) & 1][left - 1][y - c[i]] ;
                }
                ll nottake = dp[(i + 1) & 1][left][y] ;
                dp[i & 1][left][y] = max(take , nottake) ;
            }
        }
    }

    // try every total number of 5's
    ll ans = 0 ;
    for(ll y = 0 ; y <= m ; y++)
    {
        ll x = dp[1][k][y] ;
        ll z = min(x , y) ;
        ans = max(ans , z) ;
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
