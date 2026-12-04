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
vector < ll > post ;
map < ll , ll > pos ;
ll pi ;
TreeNode* build(ll l , ll r)
{
    if(l > r)
    {
        return NULL ;
    }
    TreeNode* cur = new TreeNode(post[pi]) ;
    pi-- ;
    ll m = pos[cur->val] ;
    cur->right = build(m + 1 , r) ;
    cur->left = build(l , m - 1) ;
    return cur ;
}
class Solution {
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        ll n = inorder.size() ;
        post.assign(n , 0) ;
        pos.clear() ;
        for(ll i = 0 ; i < n ; i++)
        {
            post[i] = postorder[i] ;
            pos[inorder[i]] = i ;
        }
        pi = n - 1 ;
        return build(0 , n - 1) ;
    }
};
