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

void solve() 
{
    cin >> n ;
    a.resize(2 * n) ;
    for(ll i = 0 ; i < 2 * n ; i++) cin >> a[i] ;
    sort(a.begin() , a.end()) ;
    if(a[0] == a[2 * n - 1])
    {
        cout << -1 << endl ;
        return ;
    }
    for(ll i = 0 ; i < 2 * n ; i++) cout << a[i] << " " ;
    cout << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
