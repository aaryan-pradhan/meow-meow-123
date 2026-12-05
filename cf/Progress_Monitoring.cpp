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
/*
F. Progress Monitoring
Given the DFS order b of a tree (DFS from 1, children tried in increasing
index order, print a vertex on entry), count the trees whose DFS order is
exactly b, modulo 1e9+7. n <= 500, b is a permutation, b[1] = 1.
*/

ll n ;
vector<ll> b ;
vector<vector<ll>> f ;

ll madd(ll a , ll c) { return (a + c) % MOD ; }
ll mmul(ll a , ll c) { return (a * c) % MOD ; }

// ll rec(ll l , ll r)
// {
//     // this returns the ways b[l..r] is a forest of sibling subtrees under one parent
//     if(l > r) return 1 ;
//     ll ans = 0 ;
//     for(ll k = l ; k <= r ; k++)
//     {
//         if(k == r || b[k + 1] > b[l]) ans = madd(ans , mmul(rec(l + 1 , k) , rec(k + 1 , r))) ;
//     }
//     return ans ;
// }

void solve() 
{
    cin >> n ;
    b.resize(n + 2) ;
    for(ll i = 1 ; i <= n ; i++) cin >> b[i] ;
    f.assign(n + 3 , vector<ll>(n + 3 , 0)) ;
    for(ll l = n + 1 ; l >= 2 ; l--)
    {
        for(ll r = l - 1 ; r <= n ; r++)
        {
            if(r < l) f[l][r] = 1 ;
            else
            {
                ll ans = 0 ;
                for(ll k = l ; k <= r ; k++)
                {
                    if(k == r || b[k + 1] > b[l]) ans = madd(ans , mmul(f[l + 1][k] , f[k + 1][r])) ;
                }
                f[l][r] = ans ;
            }
        }
    }
    cout << f[2][n] << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
