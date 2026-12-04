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
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        ll n = numCourses ;
        vector < vector < ll > > g(n) ;
        vector < ll > indeg(n , 0) ;
        for(auto pr : prerequisites)
        {
            ll a = pr[0] ;
            ll b = pr[1] ;
            g[b].push_back(a) ;
            indeg[a]++ ;
        }
        queue < ll > q ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(indeg[i] == 0)
            {
                q.push(i) ;
            }
        }
        vector < int > topo ;
        while(!q.empty())
        {
            ll node = q.front() ;
            q.pop() ;
            topo.push_back(node) ;
            for(auto child : g[node])
            {
                indeg[child]-- ;
                if(indeg[child] == 0)
                {
                    q.push(child) ;
                }
            }
        }
        if((ll)topo.size() != n)
        {
            return vector < int > () ;
        }
        else
        {
            return topo ;
        }
    }
};
