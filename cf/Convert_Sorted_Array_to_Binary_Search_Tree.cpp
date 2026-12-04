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
TreeNode* build(ll l , ll r , vector < int >& nums)
{
    if(l > r)
    {
        return NULL ;
    }
    ll mid = (l + r) / 2 ;
    TreeNode* node = new TreeNode(nums[mid]) ;
    node->left = build(l , mid - 1 , nums) ;
    node->right = build(mid + 1 , r , nums) ;
    return node ;
}
class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        ll n = nums.size() ;
        return build(0 , n - 1 , nums) ;
    }
};
