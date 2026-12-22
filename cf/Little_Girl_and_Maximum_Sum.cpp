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
/*C. Little Girl and Maximum Sum
Array of n numbers and q range sum queries (l, r). Rearrange the array once,
before all the queries, to make the total of all query answers as large as
possible. Print that total. n, q, a_i <= 2e5.*/

void solve() 
{
    ll n , q ;
    cin >> n >> q ;
    vector<ll> a(n + 1) ;
    for(ll i = 1 ; i <= n ; i++) cin >> a[i] ;
    // cnt[i] = number of queries that cover position i
    vector<ll> cnt(n + 2 , 0) ;
    for(ll i = 0 ; i < q ; i++)
    {
        ll l , r ;
        cin >> l >> r ;
        cnt[l]++ ;
        cnt[r + 1]-- ;
    }
    for(ll i = 1 ; i <= n ; i++) cnt[i] += cnt[i - 1] ;
    cnt.pop_back() ;
    sort(a.begin() + 1 , a.end()) ;
    sort(cnt.begin() + 1 , cnt.end()) ;
    ll ans = 0 ;
    for(ll i = 1 ; i <= n ; i++) ans += a[i] * cnt[i] ;
    cout << ans << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
