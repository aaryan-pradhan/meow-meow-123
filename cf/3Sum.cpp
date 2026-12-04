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
    vector<vector<int>> threeSum(vector<int>& nums) {
        ll n = nums.size() ;
        vector < vector < int > > ans ;
        sort(nums.begin() , nums.end()) ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(i > 0 && nums[i] == nums[i - 1])
            {
                continue ;
            }
            ll l = i + 1 , r = n - 1 ;
            while(l < r)
            {
                ll sum = nums[i] + nums[l] + nums[r] ;
                if(sum < 0)
                {
                    l++ ;
                }
                else if(sum > 0)
                {
                    r-- ;
                }
                else
                {
                    ans.push_back({nums[i] , nums[l] , nums[r]}) ;
                    l++ ;
                    r-- ;
                    while(l < r && nums[l] == nums[l - 1])
                    {
                        l++ ;
                    }
                }
            }
        }
        return ans ;
    }
};
