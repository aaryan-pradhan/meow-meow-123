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
vector < Node* > ptr ;
vector < ll > lc , rc ;
vector < vector < ll > > g ;
ll encode(Node* cur)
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
void dfs(ll node , ll par , ll depth)
{
    d[node] = depth ;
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
    Node* connect(Node* root) {
        n = 0 ;
        ptr.assign(1 , NULL) ;
        lc.assign(1 , 0) ;
        rc.assign(1 , 0) ;
        ll rootid = encode(root) ;
        if(rootid == 0)
        {
            return root ;
        }
        buildg() ;
        d.assign(n + 1 , 0) ;
        dfs(rootid , 0 , 0) ;
        vector < ll > last(n + 1 , 0) ;
        for(ll id = 1 ; id <= n ; id++)
        {
            ll dep = d[id] ;
            if(last[dep] != 0)
            {
                ptr[last[dep]]->next = ptr[id] ;
            }
            last[dep] = id ;
        }
        return root ;
    }
};
