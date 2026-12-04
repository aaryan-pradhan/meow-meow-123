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
    int removeElement(vector<int>& nums, int val) {
        ll n = nums.size() ;
        ll k = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(nums[i] == val)
            {
                continue ;
            }
            else
            {
                nums[k] = nums[i] ;
                k++ ;
            }
        }
        return k ;
    }
};
