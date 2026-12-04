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
    bool isValidSudoku(vector<vector<char>>& board) {
        vector < vector < ll > > row(9 , vector < ll >(10 , 0)) ;
        vector < vector < ll > > col(9 , vector < ll >(10 , 0)) ;
        vector < vector < ll > > box(9 , vector < ll >(10 , 0)) ;
        for(ll i = 0 ; i < 9 ; i++)
        {
            for(ll j = 0 ; j < 9 ; j++)
            {
                if(board[i][j] == '.')
                {
                    continue ;
                }
                ll d = board[i][j] - '0' ;
                ll b = (i / 3) * 3 + j / 3 ;
                if(row[i][d] == 1 || col[j][d] == 1 || box[b][d] == 1)
                {
                    return false ;
                }
                row[i][d] = 1 ;
                col[j][d] = 1 ;
                box[b][d] = 1 ;
            }
        }
        return true ;
    }
};
