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
    int maximalSquare(vector<vector<char>>& matrix) {
        ll m = matrix.size() ;
        ll n = matrix[0].size() ;
        vector < vector < ll > > dp(2 , vector < ll > (n , 0)) ;
        ll best = 0 ;
        for(ll i = m - 1 ; i >= 0 ; i--)
        {
            for(ll j = n - 1 ; j >= 0 ; j--)
            {
                if(matrix[i][j] == '0')
                {
                    dp[i & 1][j] = 0 ;
                    continue ;
                }
                if(i == m - 1 || j == n - 1)
                {
                    dp[i & 1][j] = 1 ;
                }
                else
                {
                    ll right = dp[i & 1][j + 1] ;
                    ll down = dp[(i + 1) & 1][j] ;
                    ll diag = dp[(i + 1) & 1][j + 1] ;
                    dp[i & 1][j] = 1 + min({right , down , diag}) ;
                }
                best = max(best , dp[i & 1][j]) ;
            }
        }
        return best * best ;
    }
};
