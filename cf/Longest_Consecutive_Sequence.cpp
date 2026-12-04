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
    int longestConsecutive(vector<int>& nums) {
        ll n = nums.size() ;
        unordered_set < ll > s ;
        for(ll i = 0 ; i < n ; i++)
        {
            s.insert(nums[i]) ;
        }
        ll ans = 0 ;
        for(auto x : s)
        {
            if(s.find(x - 1) != s.end())
            {
                continue ;
            }
            ll len = 1 ;
            while(s.find(x + len) != s.end())
            {
                len++ ;
            }
            ans = max(ans , len) ;
        }
        return ans ;
    }
};
