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
/*F. We Were Both Children
n frogs start at 0, frog i lands on a_i, 2a_i, 3a_i, ... Put one trap at a
whole number from 1 to n. Print the most frogs that land exactly on it.
sum of n <= 2e5, a_i <= 1e9.*/

void solve() 
{
    ll n ;
    cin >> n ;
    map<ll , ll> freq ;
    for(ll i = 0 ; i < n ; i++)
    {
        ll x ;
        cin >> x ;
        freq[x]++ ;
    }
    // sum[k] = number of frogs that land on k
    vector<ll> sum(n + 1 , 0) ;
    for(auto [num , cnt] : freq)
    {
        for(ll k = num ; k <= n ; k += num) sum[k] += cnt ;
    }
    ll ans = 0 ;
    for(ll k = 1 ; k <= n ; k++) ans = max(ans , sum[k]) ;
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
