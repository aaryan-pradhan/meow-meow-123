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
    if(n % 2 == 0)
    {
        pn ;
        return ;
    }
    a.resize(2 * n) ;
    for(ll k = 0 ; k < n ; k++)
    {
        ll x = 2 * k + 1 , y = 2 * k + 2 ;
        if(k % 2 == 0)
        {
            a[k] = x ;
            a[k + n] = y ;
        }
        else
        {
            a[k] = y ;
            a[k + n] = x ;
        }
    }
    py ;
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
