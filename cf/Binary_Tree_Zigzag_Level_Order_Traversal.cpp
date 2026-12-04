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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        n = 0 ;
        ptr.assign(1 , NULL) ;
        lc.assign(1 , 0) ;
        rc.assign(1 , 0) ;
        ll rootid = encode(root) ;
        buildg() ;
        vector < vector < int > > ans ;
        if(rootid == 0)
        {
            return ans ;
        }
        vector < ll > lvl(n + 1 , -1) ;
        queue < ll > q ;
        q.push(rootid) ;
        lvl[rootid] = 0 ;
        while(!q.empty())
        {
            ll node = q.front() ;
            q.pop() ;
            if(lvl[node] == (ll)ans.size())
            {
                ans.push_back(vector < int > ()) ;
            }
            ans[lvl[node]].push_back(ptr[node]->val) ;
            for(auto child : g[node])
            {
                if(lvl[child] == -1)
                {
                    lvl[child] = lvl[node] + 1 ;
                    q.push(child) ;
                }
            }
        }
        for(ll d = 0 ; d < (ll)ans.size() ; d++)
        {
            if(d % 2 == 1)
            {
                reverse(ans[d].begin() , ans[d].end()) ;
            }
            else
            {
                continue ;
            }
        }
        return ans ;
    }
};
