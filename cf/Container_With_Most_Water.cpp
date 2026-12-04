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
    int maxArea(vector<int>& height) {
        ll n = height.size() ;
        ll l = 0 , r = n - 1 , ans = 0 ;
        while(l < r)
        {
            ll level = min(height[l] , height[r]) ;
            ll area = (r - l) * level ;
            ans = max(ans , area) ;
            if(height[l] <= height[r])
            {
                l++ ;
            }
            else
            {
                r-- ;
            }
        }
        return ans ;
    }
};
