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
/*D. Gold Rush
Start with one pile of n nuggets. A move splits a pile into two whole piles,
one exactly twice the other. Can a pile of exactly m ever appear?
t <= 1000, n, m <= 1e7.*/

ll m ;
map<ll , bool> vis , dp ;

bool rec(ll i)
{
    // this returns whether m can be reached from a pile of i
    if(i < m) return 0 ;
    if(i == m) return 1 ;
    if(i % 3 != 0) return 0 ;
    if(vis[i] == 1) return dp[i] ;
    vis[i] = 1 ;
    bool ans = 0 ;
    ans |= rec(i / 3) ;
    ans |= rec(2 * i / 3) ;
    return dp[i] = ans ;
}

void solve() 
{
    ll n ;
    cin >> n >> m ;
    vis.clear() ;
    dp.clear() ;
    if(rec(n)) py ;
    else pn ;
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
