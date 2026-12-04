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
    string longestCommonPrefix(vector<string>& strs) {
        ll n = strs.size() ;
        ll m = strs[0].size() ;
        string ans = "" ;
        for(ll j = 0 ; j < m ; j++)
        {
            char ch = strs[0][j] ;
            for(ll k = 0 ; k < n ; k++)
            {
                ll len = strs[k].size() ;
                if(len <= j || strs[k][j] != ch)
                {
                    return ans ;
                }
                else
                {
                    continue ;
                }
            }
            ans += ch ;
        }
        return ans ;
    }
};
