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
    int strStr(string haystack, string needle) {
        ll m = needle.size() ;
        string t = needle + '#' + haystack ;
        ll len = t.size() ;
        vector < ll > pi(len , 0) ;
        for(ll i = 1 ; i < len ; i++)
        {
            ll k = pi[i - 1] ;
            while(k > 0 && t[i] != t[k])
            {
                k = pi[k - 1] ;
            }
            if(t[i] == t[k])
            {
                k++ ;
            }
            pi[i] = k ;
            if(pi[i] == m)
            {
                return i - 2 * m ;
            }
        }
        return -1 ;
    }
};
