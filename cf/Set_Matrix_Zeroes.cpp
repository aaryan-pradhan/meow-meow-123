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
    void setZeroes(vector<vector<int>>& matrix) {
        ll m = matrix.size() ;
        ll n = matrix[0].size() ;
        bool row0 = false , col0 = false ;
        for(ll j = 0 ; j < n ; j++)
        {
            if(matrix[0][j] == 0)
            {
                row0 = true ;
            }
        }
        for(ll i = 0 ; i < m ; i++)
        {
            if(matrix[i][0] == 0)
            {
                col0 = true ;
            }
        }
        for(ll i = 1 ; i < m ; i++)
        {
            for(ll j = 1 ; j < n ; j++)
            {
                if(matrix[i][j] == 0)
                {
                    matrix[i][0] = 0 ;
                    matrix[0][j] = 0 ;
                }
            }
        }
        for(ll i = 1 ; i < m ; i++)
        {
            for(ll j = 1 ; j < n ; j++)
            {
                if(matrix[i][0] == 0 || matrix[0][j] == 0)
                {
                    matrix[i][j] = 0 ;
                }
            }
        }
        if(row0)
        {
            for(ll j = 0 ; j < n ; j++)
            {
                matrix[0][j] = 0 ;
            }
        }
        if(col0)
        {
            for(ll i = 0 ; i < m ; i++)
            {
                matrix[i][0] = 0 ;
            }
        }
    }
};
