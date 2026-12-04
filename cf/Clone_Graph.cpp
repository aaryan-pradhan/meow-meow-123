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
    Node* cloneGraph(Node* node) {
        if(node == NULL)
        {
            return NULL ;
        }
        vector < Node* > ptr(101 , NULL) ;
        vector < ll > ids ;
        queue < ll > q ;
        q.push(node->val) ;
        ptr[node->val] = node ;
        while(!q.empty())
        {
            ll id = q.front() ;
            q.pop() ;
            ids.push_back(id) ;
            for(auto child : ptr[id]->neighbors)
            {
                if(ptr[child->val] == NULL)
                {
                    ptr[child->val] = child ;
                    q.push(child->val) ;
                }
            }
        }
        vector < Node* > cp(101 , NULL) ;
        for(auto id : ids)
        {
            cp[id] = new Node(id) ;
        }
        for(auto id : ids)
        {
            for(auto child : ptr[id]->neighbors)
            {
                cp[id]->neighbors.push_back(cp[child->val]) ;
            }
        }
        return cp[node->val] ;
    }
};
