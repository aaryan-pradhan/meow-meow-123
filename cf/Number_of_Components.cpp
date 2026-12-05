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
/*E. Number of Components
The Kingdom of Kremland is a tree (a connected undirected graph without cycles) consisting of n vertices. Each vertex i has its own value a_i. All vertices are connected in series by edges. Formally, for every 1 <= i < n there is an edge between the vertices of i and i+1.
Denote the function f(l, r), which takes two integers l and r (l <= r):
- We leave in the tree only vertices whose values range from l to r.
- The value of the function will be the number of connected components in the new graph.
Your task is to calculate the sum of f(l, r) over 1 <= l <= r <= n.
Input: n (1 <= n <= 1e5), then a_1 ... a_n (1 <= a_i <= n).
Output: the answer.*/

void solve() 
{
    ll n ;
    cin >> n ;
    vector<ll> a(n) ;
    for(ll i = 0 ; i < n ; i++) cin >> a[i] ;
    ll ans = a[0] * (n - a[0] + 1) ;
    for(ll i = 1 ; i < n ; i++)
    {
        if(a[i] > a[i - 1]) ans += (a[i] - a[i - 1]) * (n - a[i] + 1) ;
        else if(a[i] < a[i - 1]) ans += a[i] * (a[i - 1] - a[i]) ;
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
