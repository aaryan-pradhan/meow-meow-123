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
    int singleNumber(vector<int>& nums) {
        ll n = nums.size() ;
        ll ans = 0 ;
        for(ll b = 0 ; b < 32 ; b++)
        {
            ll cnt = 0 ;
            for(ll i = 0 ; i < n ; i++)
            {
                ll x = nums[i] ;
                cnt += (x >> b) & 1 ;
            }
            if(cnt % 3 == 0)
            {
                continue ;
            }
            if(b < 31)
            {
                ans += (1LL << b) ;
            }
            else
            {
                ans -= (1LL << 31) ;
            }
        }
        return ans ;
    }
};
