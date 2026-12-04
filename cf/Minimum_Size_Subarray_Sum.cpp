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
    int minSubArrayLen(int target, vector<int>& nums) {
        ll n = nums.size() ;
        ll t = 0 , h = -1 , sum = 0 , ans = n + 1 ;
        while(t < n)
        {
            while(h + 1 < n && sum < target)
            {
                h++ ;
                sum += nums[h] ;
            }
            if(sum >= target)
            {
                ans = min(ans , h - t + 1) ;
            }
            if(t > h)
            {
                t++ ;
                h = t - 1 ;
            }
            else
            {
                sum -= nums[t] ;
                t++ ;
            }
        }
        if(ans == n + 1)
        {
            return 0 ;
        }
        else
        {
            return ans ;
        }
    }
};
