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
    void rotate(vector<vector<int>>& matrix) {
        ll n = matrix.size() ;
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll j = i + 1 ; j < n ; j++)
            {
                swap(matrix[i][j] , matrix[j][i]) ;
            }
        }
        for(ll i = 0 ; i < n ; i++)
        {
            ll l = 0 , r = n - 1 ;
            while(l < r)
            {
                swap(matrix[i][l] , matrix[i][r]) ;
                l++ ;
                r-- ;
            }
        }
    }
};
