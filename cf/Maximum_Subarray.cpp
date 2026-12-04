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
    int maxSubArray(vector<int>& nums) {
        ll n = nums.size() ;
        vector < ll > dp(2 , 0) ;
        ll ans = -INF ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(i == 0)
            {
                dp[i & 1] = nums[0] ;
                ans = max(ans , dp[i & 1]) ;
                continue ;
            }
            ll extend = dp[(i + 1) & 1] + nums[i] ;
            ll restart = nums[i] ;
            dp[i & 1] = max(extend , restart) ;
            ans = max(ans , dp[i & 1]) ;
        }
        return ans ;
    }
};
