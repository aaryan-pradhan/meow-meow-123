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
    vector<int> twoSum(vector<int>& nums, int target) {
        ll n = nums.size() ;
        map < ll , ll > pos ;
        for(ll i = 0 ; i < n ; i++)
        {
            pos[nums[i]] = i + 1 ;
        }
        for(ll i = 0 ; i < n ; i++)
        {
            ll rem = (ll)target - nums[i] ;
            if(pos.find(rem) != pos.end() && pos[rem] != i + 1)
            {
                return {(int)i , (int)(pos[rem] - 1)} ;
            }
            else
            {
                continue ;
            }
        }
        return {} ;
    }
};
