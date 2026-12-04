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
    int evalRPN(vector<string>& tokens) {
        ll n = tokens.size() ;
        stack < ll > st ;
        for(ll i = 0 ; i < n ; i++)
        {
            string x = tokens[i] ;
            if(x != "+" && x != "-" && x != "*" && x != "/")
            {
                st.push(stoll(x)) ;
                continue ;
            }
            ll b = st.top() ;
            st.pop() ;
            ll a = st.top() ;
            st.pop() ;
            if(x == "+")
            {
                st.push(a + b) ;
            }
            else if(x == "-")
            {
                st.push(a - b) ;
            }
            else if(x == "*")
            {
                st.push(a * b) ;
            }
            else
            {
                st.push(a / b) ;
            }
        }
        return st.top() ;
    }
};
