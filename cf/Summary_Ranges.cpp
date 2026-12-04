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
    vector<string> summaryRanges(vector<int>& nums) {
        ll n = nums.size() ;
        vector < string > ans ;
        ll t = 0 ;
        while(t < n)
        {
            ll h = t ;
            while(h + 1 < n && (ll)nums[h + 1] == (ll)nums[h] + 1)
            {
                h++ ;
            }
            if(t == h)
            {
                ans.push_back(to_string(nums[t])) ;
            }
            else
            {
                ans.push_back(to_string(nums[t]) + "->" + to_string(nums[h])) ;
            }
            t = h + 1 ;
        }
        return ans ;
    }
};
