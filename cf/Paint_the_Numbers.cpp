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
deque<ll> a ;

void solve() 
{
    cin >> n ;
    a.resize(n) ;
    for(ll i = 0 ; i < n ; i++) cin >> a[i] ;
    sort(a.begin() , a.end()) ;
    ll ans = 0 ;
    while(!a.empty())
    {
        ll x = a.front() ;
        a.pop_front() ;
        ans += 1 ;
        deque<ll> b ;
        while(!a.empty())
        {
            if(a.front() % x != 0) b.push_back(a.front()) ;
            a.pop_front() ;
        }
        a = b ;
    }
    cout << ans << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
