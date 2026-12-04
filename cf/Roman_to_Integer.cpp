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
ll val(char ch)
{
    if(ch == 'I')
    {
        return 1 ;
    }
    else if(ch == 'V')
    {
        return 5 ;
    }
    else if(ch == 'X')
    {
        return 10 ;
    }
    else if(ch == 'L')
    {
        return 50 ;
    }
    else if(ch == 'C')
    {
        return 100 ;
    }
    else if(ch == 'D')
    {
        return 500 ;
    }
    else
    {
        return 1000 ;
    }
}
class Solution {
public:
    int romanToInt(string s) {
        ll n = s.size() ;
        ll ans = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            ll cur = val(s[i]) ;
            if(i + 1 < n && cur < val(s[i + 1]))
            {
                ans -= cur ;
            }
            else
            {
                ans += cur ;
            }
        }
        return ans ;
    }
};
