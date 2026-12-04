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
class BSTIterator {
public:
    stack < TreeNode* > s ;
    void pushleft(TreeNode* cur)
    {
        while(cur != NULL)
        {
            s.push(cur) ;
            cur = cur->left ;
        }
    }
    BSTIterator(TreeNode* root) {
        pushleft(root) ;
    }
    int next() {
        TreeNode* top = s.top() ;
        s.pop() ;
        pushleft(top->right) ;
        return top->val ;
    }
    bool hasNext() {
        return !s.empty() ;
    }
};
