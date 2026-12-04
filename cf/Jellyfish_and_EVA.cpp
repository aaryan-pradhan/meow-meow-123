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
/*1874C Jellyfish and EVA
n cities, m directed roads a_i -> b_i with a_i < b_i. EVA starts in city 1 and must reach city n.
In city u, Jellyfish and Asuka each choose an undestroyed road out of u. Same road: EVA moves along it.
Different roads: EVA stays and both roads are destroyed. Asuka chooses uniformly at random.
Print the maximum probability of reaching n if Jellyfish plays optimally.*/

vector<vector<double>> p ;

void pre()
{
    // p[k][j] is the chance of ending at the j-th best of k roads
    p.resize(5001) ;
    for(ll k = 0 ; k <= 5000 ; k++)
    {
        p[k].resize(k + 1 , 0) ;
        if(k == 0) continue ;
        p[k][1] = 1.0 / k ;
        for(ll j = 2 ; j <= k ; j++)
        {
            double ans = 0 ;
            if(j - 2 >= 1) ans += (j - 2) * p[k - 2][j - 2] ;
            if(k - j >= 1) ans += (k - j) * p[k - 2][j - 1] ;
            p[k][j] = ans / k ;
        }
    }
}

// double rec(ll node)
// {
//     // this returns the max chance of reaching n from node
//     if (node == n) return 1 ;
//     if (dp[node] != -1) return dp[node] ;
//     vector<double> v ;
//     for(auto child : g[node]) v.push_back(rec(child)) ;
//     sort(v.begin(), v.end(), greater<double>()) ;
//     double ans = 0 ;
//     for(ll j = 1 ; j <= v.size() ; j++) ans += p[v.size()][j] * v[j - 1] ;
//     return dp[node] = ans ;
// }

void solve()
{
    ll n , m ;
    cin >> n >> m ;
    vector<vector<ll>> g(n + 1) ;
    for(ll i = 0 ; i < m ; i++)
    {
        ll x , y ;
        cin >> x >> y ;
        g[x].push_back(y) ;
    }
    vector<double> f(n + 1 , 0) ;
    f[n] = 1 ;
    for(ll node = n - 1 ; node >= 1 ; node--)
    {
        vector<double> v ;
        for(auto child : g[node]) v.push_back(f[child]) ;
        sort(v.begin(), v.end(), greater<double>()) ;
        ll k = v.size() ;
        for(ll j = 1 ; j <= k ; j++) f[node] += p[k][j] * v[j - 1] ;
    }
    cout << fixed << setprecision(12) << f[1] << endl ;
}
signed main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pre() ;
    ll t ;
    cin >> t ;
    while(t--)
    {
        solve();
    }
}
