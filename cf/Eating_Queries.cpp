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

ll n , q ;
vector<ll> a ;
vector<ll> p ; 

bool check(ll k , ll x)
{
    if(p[k] >= x)
    {
        return 1 ;
    }
    return 0 ;
}

void solve() 
{
    cin >> n >> q ;
    a.resize(n + 1) ;
    p.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    sort(a.rbegin() , a.rend() - 1 ) ;
    p[0] = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        p[i] = p[i - 1] + a[i] ;
    }
    while(q--)
    {
        ll x ;
        cin >> x ;
        ll lo = 1 , hi = n , ans = -1 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , x))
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
