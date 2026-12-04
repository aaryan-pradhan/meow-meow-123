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
bool check(ll i , vector<int>& nums)
{
    ll n = nums.size() ;
    if(i == n - 1)
    {
        return true ;
    }
    if(nums[i] > nums[i + 1])
    {
        return true ;
    }
    else
    {
        return false ;
    }
}
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        ll n = nums.size() ;
        ll lo = 0 , hi = n - 1 , ans = n - 1 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , nums))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        return ans ;
    }
};
