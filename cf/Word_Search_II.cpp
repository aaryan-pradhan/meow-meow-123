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
vector < vector < ll > > nxt ;
vector < ll > endhere ;
vector < vector < ll > > vis ;
vector < string > ans ;
ll dx[] = {0, 0, 1, -1};
ll dy[] = {1, -1, 0, 0};
ll newnode()
{
    nxt.push_back(vector < ll > (26 , 0)) ;
    endhere.push_back(0) ;
    return (ll)nxt.size() - 1 ;
}
void insert(string& w , ll idx)
{
    ll node = 0 ;
    for(ll i = 0 ; i < (ll)w.size() ; i++)
    {
        ll c = w[i] - 'a' ;
        if(nxt[node][c] == 0)
        {
            ll id = newnode() ;
            nxt[node][c] = id ;
        }
        node = nxt[node][c] ;
    }
    endhere[node] = idx + 1 ;
}
void dfs(ll x , ll y , ll node , vector < vector < char > >& board , vector < string >& words)
{
    if(endhere[node] != 0)
    {
        ans.push_back(words[endhere[node] - 1]) ;
        endhere[node] = 0 ;
    }
    vis[x][y] = 1 ;
    for(ll k = 0 ; k < 4 ; k++)
    {
        ll nx = x + dx[k] ;
        ll ny = y + dy[k] ;
        if(nx >= 0 && nx < n && ny >= 0 && ny < m && !vis[nx][ny])
        {
            ll c = board[nx][ny] - 'a' ;
            if(nxt[node][c] != 0)
            {
                dfs(nx , ny , nxt[node][c] , board , words) ;
            }
            else
            {
                continue ;
            }
        }
    }
    vis[x][y] = 0 ;
}
class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        n = board.size() ;
        m = board[0].size() ;
        nxt.clear() ;
        endhere.clear() ;
        vis.assign(n , vector < ll > (m , 0)) ;
        ans.clear() ;
        newnode() ;
        for(ll i = 0 ; i < (ll)words.size() ; i++)
        {
            insert(words[i] , i) ;
        }
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = 0 ; j < m ; j++)
            {
                ll c = board[i][j] - 'a' ;
                if(nxt[0][c] != 0)
                {
                    dfs(i , j , nxt[0][c] , board , words) ;
                }
            }
        }
        return ans ;
    }
};
