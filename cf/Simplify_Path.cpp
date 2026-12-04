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
    string simplifyPath(string path) {
        ll n = path.size() ;
        vector < string > parts ;
        string cur = "" ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(path[i] == '/')
            {
                parts.push_back(cur) ;
                cur = "" ;
            }
            else
            {
                cur += path[i] ;
            }
        }
        parts.push_back(cur) ;
        vector < string > st ;
        for(auto x : parts)
        {
            if(x == "" || x == ".")
            {
                continue ;
            }
            else if(x == "..")
            {
                if(!st.empty())
                {
                    st.pop_back() ;
                }
                continue ;
            }
            else
            {
                st.push_back(x) ;
            }
        }
        string ans = "" ;
        for(auto x : st)
        {
            ans += "/" ;
            ans += x ;
        }
        if(ans == "")
        {
            ans = "/" ;
        }
        return ans ;
    }
};
