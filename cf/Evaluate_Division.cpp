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
class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        map < string , ll > id ;
        ll n = 0 ;
        for(auto e : equations)
        {
            for(auto s : e)
            {
                if(id.find(s) == id.end())
                {
                    n++ ;
                    id[s] = n ;
                }
            }
        }
        vector < vector < pair < double , ll > > > g(n + 1) ;
        for(ll i = 0 ; i < (ll)equations.size() ; i++)
        {
            ll a = id[equations[i][0]] ;
            ll b = id[equations[i][1]] ;
            double v = values[i] ;
            g[a].push_back({v , b}) ;
            g[b].push_back({1.0 / v , a}) ;
        }
        vector < double > ans ;
        for(auto qr : queries)
        {
            if(id.find(qr[0]) == id.end() || id.find(qr[1]) == id.end())
            {
                ans.push_back(-1.0) ;
                continue ;
            }
            ll src = id[qr[0]] ;
            ll dst = id[qr[1]] ;
            vector < ll > vis(n + 1 , 0) ;
            vector < double > r(n + 1 , 0) ;
            queue < ll > q ;
            q.push(src) ;
            vis[src] = 1 ;
            r[src] = 1.0 ;
            while(!q.empty())
            {
                ll node = q.front() ;
                q.pop() ;
                for(auto y : g[node])
                {
                    double w = y.fr ;
                    ll child = y.sc ;
                    if(!vis[child])
                    {
                        vis[child] = 1 ;
                        r[child] = r[node] * w ;
                        q.push(child) ;
                    }
                }
            }
            if(vis[dst])
            {
                ans.push_back(r[dst]) ;
            }
            else
            {
                ans.push_back(-1.0) ;
            }
        }
        return ans ;
    }
};
