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
    int maxSubarraySumCircular(vector<int>& nums) {
        ll n = nums.size() ;
        vector < ll > mx(2 , 0) , mn(2 , 0) ;
        ll best = -INF ;
        ll worst = INF ;
        ll total = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            total += nums[i] ;
            if(i == 0)
            {
                mx[i & 1] = nums[0] ;
                mn[i & 1] = nums[0] ;
                best = max(best , mx[i & 1]) ;
                worst = min(worst , mn[i & 1]) ;
                continue ;
            }
            ll extendmx = mx[(i + 1) & 1] + nums[i] ;
            ll extendmn = mn[(i + 1) & 1] + nums[i] ;
            ll restart = nums[i] ;
            mx[i & 1] = max(extendmx , restart) ;
            mn[i & 1] = min(extendmn , restart) ;
            best = max(best , mx[i & 1]) ;
            worst = min(worst , mn[i & 1]) ;
        }
        if(best < 0)
        {
            return best ;
        }
        else
        {
            return max(best , total - worst) ;
        }
    }
};
