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
    bool isAnagram(string s, string t) {
        ll n = s.size() ;
        ll m = t.size() ;
        if(n != m)
        {
            return false ;
        }
        vector < ll > cnt(26 , 0) ;
        for(ll i = 0 ; i < n ; i++)
        {
            cnt[s[i] - 'a']++ ;
            cnt[t[i] - 'a']-- ;
        }
        for(ll c = 0 ; c < 26 ; c++)
        {
            if(cnt[c] != 0)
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
