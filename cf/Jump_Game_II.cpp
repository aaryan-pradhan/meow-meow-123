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
    int jump(vector<int>& nums) {
        ll n = nums.size() ;
        vector < vector < pll > > g(n) ;
        for(ll node = 0 ; node < n ; node++)
        {
            g[node].push_back({1 , min(n - 1 , node + nums[node])}) ;
            if(node > 0)
            {
                g[node].push_back({0 , node - 1}) ;
            }
        }
        vector < ll > dist(n , INF) ;
        deque < ll > dq ;
        dist[0] = 0 ;
        dq.push_back(0) ;
        while(!dq.empty())
        {
            ll node = dq.front() ;
            dq.pop_front() ;
            for(auto [w , child] : g[node])
            {
                if(dist[node] + w < dist[child])
                {
                    dist[child] = dist[node] + w ;
                    if(w == 0)
                    {
                        dq.push_front(child) ;
                    }
                    else
                    {
                        dq.push_back(child) ;
                    }
                }
                else
                {
                    continue ;
                }
            }
        }
        return dist[n - 1] ;
    }
};
