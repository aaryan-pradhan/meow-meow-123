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
ll dx[] = {0 , 0 , 1 , -1} ;
ll dy[] = {1 , -1 , 0 , 0} ;
vector < vector < ll > > vis ;
void bfs(ll sx , ll sy , ll n , ll m , vector<vector<char>>& grid)
{
    queue < pll > q ;
    q.push({sx , sy}) ;
    vis[sx][sy] = 1 ;
    while(!q.empty())
    {
        pll p = q.front() ;
        q.pop() ;
        ll x = p.fr ;
        ll y = p.sc ;
        for(ll i = 0 ; i < 4 ; i++)
        {
            ll nx = x + dx[i] ;
            ll ny = y + dy[i] ;
            if(nx >= 0 && nx < n && ny >= 0 && ny < m && !vis[nx][ny] && grid[nx][ny] == '1')
            {
                vis[nx][ny] = 1 ;
                q.push({nx , ny}) ;
            }
        }
    }
}
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        ll n = grid.size() ;
        ll m = grid[0].size() ;
        vis.assign(n , vector < ll > (m , 0)) ;
        ll ans = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = 0 ; j < m ; j++)
            {
                if(!vis[i][j] && grid[i][j] == '1')
                {
                    ans++ ;
                    bfs(i , j , n , m , grid) ;
                }
                else
                {
                    continue ;
                }
            }
        }
        return ans ;
    }
};
