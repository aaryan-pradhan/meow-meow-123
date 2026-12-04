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
ll n , m ;
vector < vector < ll > > vis ;
ll dx[] = {0, 0, 1, -1};
ll dy[] = {1, -1, 0, 0};
bool dfs(ll x , ll y , ll i , vector < vector < char > >& board , string& word)
{
    if(board[x][y] != word[i])
    {
        return false ;
    }
    if(i == (ll)word.size() - 1)
    {
        return true ;
    }
    vis[x][y] = 1 ;
    for(ll k = 0 ; k < 4 ; k++)
    {
        ll nx = x + dx[k] ;
        ll ny = y + dy[k] ;
        if(nx >= 0 && nx < n && ny >= 0 && ny < m && !vis[nx][ny])
        {
            if(dfs(nx , ny , i + 1 , board , word))
            {
                vis[x][y] = 0 ;
                return true ;
            }
        }
    }
    vis[x][y] = 0 ;
    return false ;
}
class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        n = board.size() ;
        m = board[0].size() ;
        vis.assign(n , vector < ll > (m , 0)) ;
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = 0 ; j < m ; j++)
            {
                if(dfs(i , j , 0 , board , word))
                {
                    return true ;
                }
            }
        }
        return false ;
    }
};
