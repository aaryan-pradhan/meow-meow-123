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
bool check(ll i , vector<int>& nums , ll x)
{
    if(nums[i] >= x)
    {
        return true ;
    }
    else
    {
        return false ;
    }
}
ll firstatleast(vector<int>& nums , ll x)
{
    ll n = nums.size() ;
    ll lo = 0 , hi = n - 1 , ans = n ;
    while(lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2 ;
        if(check(mid , nums , x))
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
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        ll n = nums.size() ;
        ll first = firstatleast(nums , target) ;
        if(first == n || nums[first] != target)
        {
            return {-1 , -1} ;
        }
        ll last = firstatleast(nums , (ll)target + 1) - 1 ;
        return {(int)first , (int)last} ;
    }
};
