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
ll n ;
vector < TreeNode* > ptr ;
vector < ll > lc , rc ;
vector < vector < ll > > g ;
ll encode(TreeNode* cur)
{
    if(cur == NULL)
    {
        return 0 ;
    }
    n++ ;
    ll id = n ;
    ptr.push_back(cur) ;
    lc.push_back(0) ;
    rc.push_back(0) ;
    ll l = encode(cur->left) ;
    ll r = encode(cur->right) ;
    lc[id] = l ;
    rc[id] = r ;
    return id ;
}
void buildg()
{
    g.assign(n + 1 , vector < ll > ()) ;
    for(ll id = 1 ; id <= n ; id++)
    {
        if(lc[id] != 0)
        {
            g[id].push_back(lc[id]) ;
            g[lc[id]].push_back(id) ;
        }
        if(rc[id] != 0)
        {
            g[id].push_back(rc[id]) ;
            g[rc[id]].push_back(id) ;
        }
    }
}
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        n = 0 ;
        ptr.assign(1 , NULL) ;
        lc.assign(1 , 0) ;
        rc.assign(1 , 0) ;
        encode(p) ;
        ll np = n ;
        vector < TreeNode* > ptrp = ptr ;
        vector < ll > lcp = lc ;
        vector < ll > rcp = rc ;
        n = 0 ;
        ptr.assign(1 , NULL) ;
        lc.assign(1 , 0) ;
        rc.assign(1 , 0) ;
        encode(q) ;
        if(np != n)
        {
            return false ;
        }
        for(ll id = 1 ; id <= n ; id++)
        {
            if(lcp[id] != lc[id] || rcp[id] != rc[id])
            {
                return false ;
            }
            else if(ptrp[id]->val != ptr[id]->val)
            {
                return false ;
            }
            else
            {
                continue ;
            }
        }
        return true ;
    }
};
