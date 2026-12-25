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
    vector<ll> a(3) ;
    for(ll i = 0 ; i < 3 ; i++) cin >> a[i] ;
    sort(a.begin() , a.end()) ;
    ll big = a[2] ;
    ll rest = a[0] + a[1] ;
    ll total = big + rest ;
    if(big >= rest) cout << rest << endl ;
    else cout << total / 2 << endl ;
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
