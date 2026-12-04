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
vector < ll > d ;
vector < ll > parent ;
void dfs(ll node , ll par , ll depth)
{
    d[node] = depth ;
    parent[node] = par ;
    for(auto child : g[node])
    {
        if(child != par)
        {
            dfs(child , node , depth + 1) ;
        }
    }
}
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        n = 0 ;
        ptr.assign(1 , NULL) ;
        lc.assign(1 , 0) ;
        rc.assign(1 , 0) ;
        ll rootid = encode(root) ;
        buildg() ;
        ll node_a = 0 ;
        ll node_b = 0 ;
        for(ll id = 1 ; id <= n ; id++)
        {
            if(ptr[id] == p)
            {
                node_a = id ;
            }
            else if(ptr[id] == q)
            {
                node_b = id ;
            }
        }
        d.assign(n + 1 , 0) ;
        parent.assign(n + 1 , 0) ;
        dfs(rootid , 0 , 0) ;
        if(d[node_a] < d[node_b])
        {
            swap(node_a , node_b) ;
        }
        while(d[node_a] > d[node_b])
        {
            node_a = parent[node_a] ;
        }
        while(node_a != node_b)
        {
            node_a = parent[node_a] ;
            node_b = parent[node_b] ;
        }
        return ptr[node_a] ;
    }
};
