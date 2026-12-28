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

ll n , m ;
vector<ll> a ;

void solve() 
{
    cin >> n >> m ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    ll sum = 0 , ans = 0 ;
    priority_queue<ll , vector<ll> , greater<ll>> neg ;
    for(ll i = m + 1 ; i <= n ; i++)
    {
        sum += a[i] ;
        if(a[i] < 0)
        {
            neg.push(a[i]) ;
        }
        // sum breaks
        if(sum < 0)
        {
            sum -= 2 * neg.top() ;
            // most nego
            neg.pop() ;
            ans++ ;
        }
    }
    sum = 0 ;
    priority_queue<ll> pos ;
    for(ll i = m ; i >= 2 ; i--)
    {
        sum += a[i] ;
        if(a[i] > 0)
        {
            pos.push(a[i]) ;
        }
        // ditto, poso
        if(sum > 0)
        {

            sum -= 2 * pos.top() ;
            pos.pop() ;
            ans++ ;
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
