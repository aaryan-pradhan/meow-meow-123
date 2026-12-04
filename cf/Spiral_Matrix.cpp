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
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        ll m = matrix.size() ;
        ll n = matrix[0].size() ;
        vector < int > ans ;
        ll top = 0 , bottom = m - 1 , left = 0 , right = n - 1 ;
        while(top <= bottom && left <= right)
        {
            for(ll j = left ; j <= right ; j++)
            {
                ans.push_back(matrix[top][j]) ;
            }
            top++ ;
            for(ll i = top ; i <= bottom ; i++)
            {
                ans.push_back(matrix[i][right]) ;
            }
            right-- ;
            if(top <= bottom)
            {
                for(ll j = right ; j >= left ; j--)
                {
                    ans.push_back(matrix[bottom][j]) ;
                }
                bottom-- ;
            }
            if(left <= right)
            {
                for(ll i = bottom ; i >= top ; i--)
                {
                    ans.push_back(matrix[i][left]) ;
                }
                left++ ;
            }
        }
        return ans ;
    }
};
