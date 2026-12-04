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
    string convert(string s, int numRows) {
        ll n = s.size() ;
        ll k = numRows ;
        if(k == 1)
        {
            return s ;
        }
        vector < string > rows(k , "") ;
        ll r = 0 ;
        ll dir = 1 ;
        for(ll i = 0 ; i < n ; i++)
        {
            rows[r] += s[i] ;
            if(r == 0)
            {
                dir = 1 ;
            }
            else if(r == k - 1)
            {
                dir = -1 ;
            }
            r += dir ;
        }
        string ans = "" ;
        for(ll j = 0 ; j < k ; j++)
        {
            ans += rows[j] ;
        }
        return ans ;
    }
};
