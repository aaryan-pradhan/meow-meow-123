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
bool keep(char c)
{
    if(c >= 'a' && c <= 'z')
    {
        return true ;
    }
    if(c >= 'A' && c <= 'Z')
    {
        return true ;
    }
    if(c >= '0' && c <= '9')
    {
        return true ;
    }
    return false ;
}
char low(char c)
{
    if(c >= 'A' && c <= 'Z')
    {
        return c - 'A' + 'a' ;
    }
    return c ;
}
class Solution {
public:
    bool isPalindrome(string s) {
        ll n = s.size() ;
        ll l = 0 , r = n - 1 ;
        while(l < r)
        {
            if(!keep(s[l]))
            {
                l++ ;
                continue ;
            }
            if(!keep(s[r]))
            {
                r-- ;
                continue ;
            }
            if(low(s[l]) != low(s[r]))
            {
                return false ;
            }
            l++ ;
            r-- ;
        }
        return true ;
    }
};
