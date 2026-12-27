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
vector<ll> p1 ;
vector<ll> p2 ;

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    p1.resize(n + 1) ;
    p2.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        p1[i] = p1[i - 1] + a[i] ;
    }
    sort(a.begin() + 1 , a.end()) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        p2[i] = p2[i - 1] + a[i] ;
    }
    cin >> m ;
    while(m--)
    {
        ll type , l , r ;
        cin >> type >> l >> r ;
        if(type == 1)
        {
            cout << p1[r] - p1[l - 1] << endl ;
        }
        else
        {
            cout << p2[r] - p2[l - 1] << endl ;
        }
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
