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
    string longestPalindrome(string s) {
        ll n = s.size() ;
        vector < vector < ll > > dp(2 , vector < ll > (n , 0)) ;
        ll start = 0 , len = 1 ;
        for(ll l = n - 1 ; l >= 0 ; l--)
        {
            for(ll r = 0 ; r < n ; r++)
            {
                if(l >= r)
                {
                    dp[l & 1][r] = 1 ;
                    continue ;
                }
                bool same = (s[l] == s[r]) ;
                bool inside = dp[(l + 1) & 1][r - 1] ;
                if(same && inside)
                {
                    dp[l & 1][r] = 1 ;
                }
                else
                {
                    dp[l & 1][r] = 0 ;
                    continue ;
                }
                if(r - l + 1 > len)
                {
                    start = l ;
                    len = r - l + 1 ;
                }
            }
        }
        return s.substr(start , len) ;
    }
};
