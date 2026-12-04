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
    bool isInterleave(string s1, string s2, string s3) {
        ll n = s1.size() ;
        ll m = s2.size() ;
        if((ll)s3.size() != n + m)
        {
            return false ;
        }
        vector < vector < ll > > dp(2 , vector < ll > (m + 1 , 0)) ;
        for(ll i = n ; i >= 0 ; i--)
        {
            for(ll j = m ; j >= 0 ; j--)
            {
                if(i == n && j == m)
                {
                    dp[i & 1][j] = 1 ;
                    continue ;
                }
                bool fromone = false , fromtwo = false ;
                if(i < n && s1[i] == s3[i + j])
                {
                    fromone = dp[(i + 1) & 1][j] ;
                }
                if(j < m && s2[j] == s3[i + j])
                {
                    fromtwo = dp[i & 1][j + 1] ;
                }
                if(fromone || fromtwo)
                {
                    dp[i & 1][j] = 1 ;
                }
                else
                {
                    dp[i & 1][j] = 0 ;
                }
            }
        }
        if(dp[0][0] == 1)
        {
            return true ;
        }
        else
        {
            return false ;
        }
    }
};
