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
    int minimumTotal(vector<vector<int>>& triangle) {
        ll n = triangle.size() ;
        vector < vector < ll > > dp(2 , vector < ll > (n , 0)) ;
        for(ll i = n - 1 ; i >= 0 ; i--)
        {
            for(ll j = 0 ; j <= i ; j++)
            {
                if(i == n - 1)
                {
                    dp[i & 1][j] = triangle[i][j] ;
                    continue ;
                }
                ll down = dp[(i + 1) & 1][j] ;
                ll downright = dp[(i + 1) & 1][j + 1] ;
                dp[i & 1][j] = triangle[i][j] + min(down , downright) ;
            }
        }
        return dp[0][0] ;
    }
};
