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

    ll total = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        total += a[i] ;
    }

    if(total % 2 == 1)
    {
        cout << 0 << endl ;
        return ;
    }

    // dp[i][left] : can some of a[i .. n] add up to left
    ll half = total / 2 ;
    vector<vector<ll>> dp(2 , vector<ll>(half + 1 , 0)) ;
    for(ll i = n + 1 ; i >= 1 ; i--)
    {
        for(ll left = 0 ; left <= half ; left++)
        {
            if(i == n + 1)
            {
                if(left == 0)
                {
                    dp[i & 1][left] = 1 ;
                }
                else
                {
                    dp[i & 1][left] = 0 ;
                }
                continue ;
            }

            ll take = 0 ;
            if(left >= a[i])
            {
                take = dp[(i + 1) & 1][left - a[i]] ;
            }
            ll nottake = dp[(i + 1) & 1][left] ;
            dp[i & 1][left] = max(take , nottake) ;
        }
    }

    if(dp[1][half] == 0)
    {
        cout << 0 << endl ;
        return ;
    }

    // divide by 2 until some number is odd
    ll pos = 0 ;
    while(pos == 0)
    {
        for(ll i = 1 ; i <= n ; i++)
        {
            if(a[i] % 2 == 1)
            {
                pos = i ;
            }
        }

        for(ll i = 1 ; i <= n ; i++)
        {
            a[i] /= 2 ;
        }
    }

    cout << 1 << endl ;
    cout << pos << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
