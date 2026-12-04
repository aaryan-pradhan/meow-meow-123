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
ll leftheight(TreeNode* cur)
{
    ll h = 0 ;
    while(cur != NULL)
    {
        h++ ;
        cur = cur->left ;
    }
    return h ;
}
ll rightheight(TreeNode* cur)
{
    ll h = 0 ;
    while(cur != NULL)
    {
        h++ ;
        cur = cur->right ;
    }
    return h ;
}
ll countnodes(TreeNode* cur)
{
    if(cur == NULL)
    {
        return 0 ;
    }
    ll hl = leftheight(cur) ;
    ll hr = rightheight(cur) ;
    if(hl == hr)
    {
        return (1LL << hl) - 1 ;
    }
    else
    {
        return 1 + countnodes(cur->left) + countnodes(cur->right) ;
    }
}
class Solution {
public:
    int countNodes(TreeNode* root) {
        return countnodes(root) ;
    }
};
