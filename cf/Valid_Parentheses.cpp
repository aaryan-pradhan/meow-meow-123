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
    bool isValid(string s) {
        ll n = s.size() ;
        stack < char > st ;
        for(ll i = 0 ; i < n ; i++)
        {
            char c = s[i] ;
            if(c == '(' || c == '[' || c == '{')
            {
                st.push(c) ;
                continue ;
            }
            char want ;
            if(c == ')')
            {
                want = '(' ;
            }
            else if(c == ']')
            {
                want = '[' ;
            }
            else
            {
                want = '{' ;
            }
            if(st.empty() || st.top() != want)
            {
                return false ;
            }
            else
            {
                st.pop() ;
            }
        }
        return st.empty() ;
    }
};
