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
ll at(vector<int>& x , ll k)
{
    ll sz = x.size() ;
    if(k < 0)
    {
        return -INF ;
    }
    else if(k >= sz)
    {
        return INF ;
    }
    else
    {
        return x[k] ;
    }
}
bool check(ll i , vector<int>& a , vector<int>& b , ll half)
{
    ll j = half - i ;
    if(at(b , j - 1) <= at(a , i))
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
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        ll m = nums1.size() ;
        ll n = nums2.size() ;
        if(m > n)
        {
            return findMedianSortedArrays(nums2 , nums1) ;
        }
        ll t = m + n ;
        ll half = (t + 1) / 2 ;
        ll lo = 0 , hi = m , ans = m ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , nums1 , nums2 , half))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        ll i = ans ;
        ll j = half - i ;
        ll leftmax = max(at(nums1 , i - 1) , at(nums2 , j - 1)) ;
        ll rightmin = min(at(nums1 , i) , at(nums2 , j)) ;
        if(t % 2 == 1)
        {
            return leftmax ;
        }
        else
        {
            return (leftmax + rightmin) / 2.0 ;
        }
    }
};
