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
    int minPathSum(vector<vector<int>>& grid) {
        ll m = grid.size() ;
        ll n = grid[0].size() ;
        vector < vector < ll > > dp(2 , vector < ll > (n , 0)) ;
        for(ll i = m - 1 ; i >= 0 ; i--)
        {
            for(ll j = n - 1 ; j >= 0 ; j--)
            {
                if(i == m - 1 && j == n - 1)
                {
                    dp[i & 1][j] = grid[i][j] ;
                    continue ;
                }
                ll down = INF , right = INF ;
                if(i + 1 < m)
                {
                    down = dp[(i + 1) & 1][j] ;
                }
                if(j + 1 < n)
                {
                    right = dp[i & 1][j + 1] ;
                }
                dp[i & 1][j] = grid[i][j] + min(down , right) ;
            }
        }
        return dp[0][0] ;
    }
};
