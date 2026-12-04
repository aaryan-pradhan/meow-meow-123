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
vector < vector < ll > > ps ;
ll boxsum(ll r , ll c , ll len)
{
    return ps[r + len][c + len] - ps[r][c + len] - ps[r + len][c] + ps[r][c] ;
}
Node* build(ll r , ll c , ll len)
{
    ll ones = boxsum(r , c , len) ;
    if(ones == 0)
    {
        return new Node(false , true) ;
    }
    if(ones == len * len)
    {
        return new Node(true , true) ;
    }

    ll h = len / 2 ;
    Node* topleft = build(r , c , h) ;
    Node* topright = build(r , c + h , h) ;
    Node* bottomleft = build(r + h , c , h) ;
    Node* bottomright = build(r + h , c + h , h) ;
    return new Node(true , false , topleft , topright , bottomleft , bottomright) ;
}
class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        ll n = grid.size() ;
        ps.assign(n + 1 , vector < ll > (n + 1 , 0)) ;
        for(ll i = 1 ; i <= n ; i++)
        {
            for(ll j = 1 ; j <= n ; j++)
            {
                ps[i][j] = grid[i - 1][j - 1] + ps[i - 1][j] + ps[i][j - 1] - ps[i - 1][j - 1] ;
            }
        }
        return build(0 , 0 , n) ;
    }
};
