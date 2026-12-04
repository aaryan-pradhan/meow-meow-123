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
    int coinChange(vector<int>& coins, int amount) {
        vector < ll > dp(amount + 1 , INF) ;
        for(ll s = 0 ; s <= amount ; s++)
        {
            if(s == 0)
            {
                dp[s] = 0 ;
                continue ;
            }
            ll ans = INF ;
            for(auto c : coins)
            {
                if(c <= s)
                {
                    ll take = dp[s - c] + 1 ;
                    ans = min(ans , take) ;
                }
                else
                {
                    continue ;
                }
            }
            dp[s] = ans ;
        }
        if(dp[amount] == INF)
        {
            return -1 ;
        }
        else
        {
            return dp[amount] ;
        }
    }
};
