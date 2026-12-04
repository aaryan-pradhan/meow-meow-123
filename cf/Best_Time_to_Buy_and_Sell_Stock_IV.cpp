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
    int maxProfit(int k, vector<int>& prices) {
        ll n = prices.size() ;
        ll K = k ;
        vector < vector < vector < ll > > > dp(2 , vector < vector < ll > > (K + 1 , vector < ll > (2 , 0))) ;
        for(ll i = n ; i >= 0 ; i--)
        {
            for(ll b = 0 ; b <= K ; b++)
            {
                for(ll hold = 0 ; hold <= 1 ; hold++)
                {
                    if(i == n)
                    {
                        dp[i & 1][b][hold] = 0 ;
                        continue ;
                    }
                    if(hold == 1)
                    {
                        ll sell = prices[i] + dp[(i + 1) & 1][b][0] ;
                        ll keep = dp[(i + 1) & 1][b][1] ;
                        dp[i & 1][b][hold] = max(sell , keep) ;
                    }
                    else
                    {
                        ll skip = dp[(i + 1) & 1][b][0] ;
                        ll buy = -INF ;
                        if(b > 0)
                        {
                            buy = -prices[i] + dp[(i + 1) & 1][b - 1][1] ;
                        }
                        dp[i & 1][b][hold] = max(skip , buy) ;
                    }
                }
            }
        }
        return dp[0][K][0] ;
    }
};
