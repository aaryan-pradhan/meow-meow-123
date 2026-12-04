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
bool checkpivot(ll i , vector<int>& nums)
{
    ll n = nums.size() ;
    if(nums[i] <= nums[n - 1])
    {
        return true ;
    }
    else
    {
        return false ;
    }
}
bool check(ll i , vector<int>& nums , ll target)
{
    if(nums[i] >= target)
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
    int search(vector<int>& nums, int target) {
        ll n = nums.size() ;
        ll lo = 0 , hi = n - 1 , ans = n - 1 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(checkpivot(mid , nums))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        ll p = ans ;
        if(target > nums[n - 1])
        {
            lo = 0 ;
            hi = p - 1 ;
        }
        else
        {
            lo = p ;
            hi = n - 1 ;
        }
        ans = -1 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , nums , target))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        if(ans != -1 && nums[ans] == target)
        {
            return ans ;
        }
        else
        {
            return -1 ;
        }
    }
};
