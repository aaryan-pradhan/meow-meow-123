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

bool check(ll m)
{
    if(2 * (m - 1) >= n - 1) return 1 ;
    return 0 ;
}

void solve() 
{
    cin >> n ;
    ll lo = 1 , hi = n , ans = n ;
    while(lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2 ;
        if(check(mid))
        {
            ans = mid ;
            hi = mid - 1 ;
        }
        else lo = mid + 1 ;
    }
    cout << ans << endl ;
    for(ll i = 1 ; i <= n ; i++)
    {
        if(i <= ans) cout << 1 << " " << i << endl ;
        else cout << i - ans + 1 << " " << ans << endl ;
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
