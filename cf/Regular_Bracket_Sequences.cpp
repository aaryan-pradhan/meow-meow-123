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

void print(ll k)
{
    for(ll i = 1 ; i <= k ; i++)
    {
        cout << '(' ;
    }
    for(ll i = 1 ; i <= k ; i++)
    {
        cout << ')' ;
    }
}

void solve() 
{
    cin >> n ;
    for(ll k = 0 ; k <= n - 1 ; k++)
    {
        print(k) ;
        print(n - k) ;
        cout << endl ;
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
