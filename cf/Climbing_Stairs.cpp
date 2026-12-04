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
    int climbStairs(int n) {
        vector < ll > dp(2 , 0) ;
        for(ll i = n + 1 ; i >= 0 ; i--)
        {
            if(i > n)
            {
                dp[i & 1] = 0 ;
                continue ;
            }
            if(i == n)
            {
                dp[i & 1] = 1 ;
                continue ;
            }
            ll one = dp[(i + 1) & 1] ;
            ll two = dp[i & 1] ;
            dp[i & 1] = one + two ;
        }
        return dp[0] ;
    }
};
