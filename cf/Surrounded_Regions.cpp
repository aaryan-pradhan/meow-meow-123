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
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        ll n = board.size() ;
        ll m = board[0].size() ;
        vis.assign(n , vector < ll > (m , 0)) ;
        queue < pll > q ;
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = 0 ; j < m ; j++)
            {
                bool border = (i == 0 || i == n - 1 || j == 0 || j == m - 1) ;
                if(border && board[i][j] == 'O')
                {
                    vis[i][j] = 1 ;
                    q.push({i , j}) ;
                }
                else
                {
                    continue ;
                }
            }
        }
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
                if(nx >= 0 && nx < n && ny >= 0 && ny < m && !vis[nx][ny] && board[nx][ny] == 'O')
                {
                    vis[nx][ny] = 1 ;
                    q.push({nx , ny}) ;
                }
            }
        }
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = 0 ; j < m ; j++)
            {
                if(board[i][j] == 'O' && !vis[i][j])
                {
                    board[i][j] = 'X' ;
                }
                else
                {
                    continue ;
                }
            }
        }
    }
};
