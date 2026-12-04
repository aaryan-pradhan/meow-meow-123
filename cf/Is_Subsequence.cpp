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
    bool isSubsequence(string s, string t) {
        ll m = s.size() ;
        ll n = t.size() ;
        ll i = 0 , j = 0 ;
        while(i < m && j < n)
        {
            if(s[i] == t[j])
            {
                i++ ;
            }
            j++ ;
        }
        if(i == m)
        {
            return true ;
        }
        else
        {
            return false ;
        }
    }
};
