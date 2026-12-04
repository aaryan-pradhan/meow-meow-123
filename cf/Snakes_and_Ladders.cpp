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
    int snakesAndLadders(vector<vector<int>>& board) {
        ll n = board.size() ;
        ll last = n * n ;
        vector < ll > jump(last + 1 , 0) ;
        for(ll s = 1 ; s <= last ; s++)
        {
            ll k = (s - 1) / n ;
            ll c = (s - 1) % n ;
            if(k % 2 == 1)
            {
                c = n - 1 - c ;
            }
            ll r = n - 1 - k ;
            if(board[r][c] == -1)
            {
                jump[s] = s ;
            }
            else
            {
                jump[s] = board[r][c] ;
            }
        }
        vector < vector < ll > > g(last + 1) ;
        for(ll s = 1 ; s <= last ; s++)
        {
            for(ll d = 1 ; d <= 6 ; d++)
            {
                if(s + d <= last)
                {
                    g[s].push_back(jump[s + d]) ;
                }
            }
        }
        vector < ll > dist(last + 1 , -1) ;
        queue < ll > q ;
        q.push(1) ;
        dist[1] = 0 ;
        while(!q.empty())
        {
            ll node = q.front() ;
            q.pop() ;
            for(auto child : g[node])
            {
                if(dist[child] == -1)
                {
                    dist[child] = dist[node] + 1 ;
                    q.push(child) ;
                }
            }
        }
        return dist[last] ;
    }
};
