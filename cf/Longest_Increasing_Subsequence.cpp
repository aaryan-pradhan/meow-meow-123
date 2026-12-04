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
    int lengthOfLIS(vector<int>& nums) {
        ll n = nums.size() ;
        vector < ll > tails ;
        for(ll i = 0 ; i < n ; i++)
        {
            auto it = lower_bound(tails.begin() , tails.end() , nums[i]) ;
            if(it == tails.end())
            {
                tails.push_back(nums[i]) ;
            }
            else
            {
                *it = nums[i] ;
            }
        }
        return tails.size() ;
    }
};
