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
    int minDistance(string word1, string word2) {
        ll n = word1.size() ;
        ll m = word2.size() ;
        vector < vector < ll > > dp(2 , vector < ll > (m + 1 , 0)) ;
        for(ll i = 0 ; i <= n ; i++)
        {
            for(ll j = 0 ; j <= m ; j++)
            {
                if(i == 0)
                {
                    dp[i & 1][j] = j ;
                    continue ;
                }
                if(j == 0)
                {
                    dp[i & 1][j] = i ;
                    continue ;
                }
                if(word1[i - 1] == word2[j - 1])
                {
                    dp[i & 1][j] = dp[(i + 1) & 1][j - 1] ;
                }
                else
                {
                    ll add = dp[i & 1][j - 1] + 1 ;
                    ll remove = dp[(i + 1) & 1][j] + 1 ;
                    ll replace = dp[(i + 1) & 1][j - 1] + 1 ;
                    dp[i & 1][j] = min({add , remove , replace}) ;
                }
            }
        }
        return dp[n & 1][m] ;
    }
};
