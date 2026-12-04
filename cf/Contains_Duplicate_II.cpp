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
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        ll n = nums.size() ;
        map < ll , ll > last ;
        for(ll j = 0 ; j < n ; j++)
        {
            if(last.find(nums[j]) != last.end() && j - last[nums[j]] <= k)
            {
                return true ;
            }
            last[nums[j]] = j ;
        }
        return false ;
    }
};
