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
    vector<int> productExceptSelf(vector<int>& nums) {
        ll n = nums.size() ;
        vector < int > answer(n , 1) ;
        ll left = 1 ;
        for(ll i = 0 ; i < n ; i++)
        {
            answer[i] = left ;
            left *= nums[i] ;
        }
        ll right = 1 ;
        for(ll i = n - 1 ; i >= 0 ; i--)
        {
            answer[i] *= right ;
            right *= nums[i] ;
        }
        return answer ;
    }
};
