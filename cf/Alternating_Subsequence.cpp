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

bool same(ll x , ll y)
{
    if(x > 0 && y > 0)
    {
        return 1 ;
    }
    if(x < 0 && y < 0)
    {
        return 1 ;
    }
    return 0 ;
}

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    ll tail = 1 , head = 0 ;
    ll sum = 0 ;
    while(tail <= n)
    {
        ll mx = -INF ;
        while(head + 1 <= n && same(a[head + 1] , a[tail]))
        {
            head++ ;
            mx = max(mx , a[head]) ;
        }
        sum += mx ;
        tail = head + 1 ;
    }
    cout << sum << endl ;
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
