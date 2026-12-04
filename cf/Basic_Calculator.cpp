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
    int calculate(string s) {
        ll n = s.size() ;
        ll ans = 0 ;
        ll sign = 1 ;
        stack < ll > st ;
        st.push(1) ;
        for(ll i = 0 ; i < n ; i++)
        {
            char c = s[i] ;
            if(c >= '0' && c <= '9')
            {
                ll num = 0 ;
                while(i < n && s[i] >= '0' && s[i] <= '9')
                {
                    num = num * 10 + (s[i] - '0') ;
                    i++ ;
                }
                i-- ;
                ans += st.top() * sign * num ;
            }
            else if(c == '+')
            {
                sign = 1 ;
            }
            else if(c == '-')
            {
                sign = -1 ;
            }
            else if(c == '(')
            {
                st.push(st.top() * sign) ;
                sign = 1 ;
            }
            else if(c == ')')
            {
                st.pop() ;
            }
            else
            {
                continue ;
            }
        }
        return ans ;
    }
};
