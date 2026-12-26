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

void solve() 
{
    cin >> n ;
    for(ll i = 1 ; i <= n ; i++)
    {
        for(ll j = 1 ; j <= n ; j++)
        {
            if((i + j) % 2 == 0) cout << "W" ;
            else cout << "B" ;
        }
        cout << endl ;
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
