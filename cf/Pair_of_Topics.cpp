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
vector<ll> b ;
vector<ll> d ;

bool check(ll j , ll i)
{
    if(d[i] + d[j] > 0)
    {
        return 1 ;
    }
    return 0 ;
}

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    b.resize(n + 1) ;
    d.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> b[i] ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        d[i] = a[i] - b[i] ;
    }
    sort(d.begin() + 1 , d.end()) ;
    ll total = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ll lo = i + 1 , hi = n , ans = -1 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , i))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        if(ans != -1)
        {
            total += n - ans + 1 ;
        }
    }
    cout << total << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
