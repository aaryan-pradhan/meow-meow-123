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
    bool isIsomorphic(string s, string t) {
        ll n = s.size() ;
        vector < ll > st(256 , -1) ;
        vector < ll > ts(256 , -1) ;
        for(ll i = 0 ; i < n ; i++)
        {
            ll a = (unsigned char)s[i] ;
            ll b = (unsigned char)t[i] ;
            if(st[a] == -1 && ts[b] == -1)
            {
                st[a] = b ;
                ts[b] = a ;
            }
            else if(st[a] != b || ts[b] != a)
            {
                return false ;
            }
            else
            {
                continue ;
            }
        }
        return true ;
    }
};
