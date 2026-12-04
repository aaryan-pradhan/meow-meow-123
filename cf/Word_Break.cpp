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
    bool wordBreak(string s, vector<string>& wordDict) {
        ll n = s.size() ;
        vector < bool > dp(n + 1 , false) ;
        for(ll i = n ; i >= 0 ; i--)
        {
            if(i == n)
            {
                dp[i] = true ;
                continue ;
            }
            bool ans = false ;
            for(auto w : wordDict)
            {
                ll len = w.size() ;
                if(i + len <= n && s.substr(i , len) == w)
                {
                    ans = ans || dp[i + len] ;
                }
                else
                {
                    continue ;
                }
            }
            dp[i] = ans ;
        }
        return dp[0] ;
    }
};
