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
    int trap(vector<int>& height) {
        ll n = height.size() ;
        vector < ll > dp1(n , 0) ;
        dp1[0] = height[0] ;
        for(ll i = 1 ; i < n ; i++)
        {
            dp1[i] = max((ll)height[i] , dp1[i - 1]) ;
        }
        vector < ll > dp2(n , 0) ;
        dp2[n - 1] = height[n - 1] ;
        for(ll i = n - 2 ; i >= 0 ; i--)
        {
            dp2[i] = max((ll)height[i] , dp2[i + 1]) ;
        }
        ll ans = 0 ;
        for(ll i = 1 ; i < n - 1 ; i++)
        {
            ll water = min(dp1[i - 1] , dp2[i + 1]) - height[i] ;
            if(water < 0)
            {
                water = 0 ;
            }
            ans += water ;
        }
        return ans ;
    }
};
