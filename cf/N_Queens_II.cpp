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
ll side ;
vector < vector < ll > > v ;
bool check(ll row , ll col)
{
    for(ll i = 0 ; i < row ; i++)
    {
        if(v[i][col] == 1)
        {
            return false ;
        }
    }
    for(ll i = row - 1 , j = col - 1 ; i >= 0 && j >= 0 ; i-- , j--)
    {
        if(v[i][j] == 1)
        {
            return false ;
        }
    }
    for(ll i = row - 1 , j = col + 1 ; i >= 0 && j < side ; i-- , j++)
    {
        if(v[i][j] == 1)
        {
            return false ;
        }
    }
    return true ;
}
ll rec(ll row)
{
    if(row == side)
    {
        return 1 ;
    }
    ll cnt = 0 ;
    for(ll col = 0 ; col < side ; col++)
    {
        if(check(row , col))
        {
            v[row][col] = 1 ;
            cnt += rec(row + 1) ;
            v[row][col] = 0 ;
        }
    }
    return cnt ;
}
class Solution {
public:
    int totalNQueens(int n) {
        side = n ;
        v.assign(side , vector < ll > (side , 0)) ;
        return rec(0) ;
    }
};
