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
ll dx[] = {-1, -1, -1, 0, 0, 1, 1, 1} ;
ll dy[] = {-1, 0, 1, -1, 1, -1, 0, 1} ;
class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        ll m = board.size() ;
        ll n = board[0].size() ;
        for(ll i = 0 ; i < m ; i++)
        {
            for(ll j = 0 ; j < n ; j++)
            {
                ll live = 0 ;
                for(ll d = 0 ; d < 8 ; d++)
                {
                    ll nx = i + dx[d] , ny = j + dy[d] ;
                    if(nx >= 0 && nx < m && ny >= 0 && ny < n && (board[nx][ny] & 1) == 1)
                    {
                        live++ ;
                    }
                }
                ll next = 0 ;
                if((board[i][j] & 1) == 1)
                {
                    if(live == 2 || live == 3)
                    {
                        next = 1 ;
                    }
                }
                else
                {
                    if(live == 3)
                    {
                        next = 1 ;
                    }
                }
                if(next == 1)
                {
                    board[i][j] |= 2 ;
                }
            }
        }
        for(ll i = 0 ; i < m ; i++)
        {
            for(ll j = 0 ; j < n ; j++)
            {
                board[i][j] >>= 1 ;
            }
        }
    }
};
