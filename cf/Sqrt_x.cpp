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
bool check(ll mid , ll x)
{
    if(mid * mid <= x)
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
    int mySqrt(int x) {
        ll lo = 0 , hi = x , ans = 0 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , x))
            {
                ans = mid ;
                lo = mid + 1 ;
            }
            else
            {
                hi = mid - 1 ;
            }
        }
        return ans ;
    }
};
