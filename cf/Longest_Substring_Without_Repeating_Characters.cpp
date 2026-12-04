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
    int lengthOfLongestSubstring(string s) {
        ll n = s.size() ;
        vector < ll > freq(128 , 0) ;
        ll t = 0 , h = -1 , ans = 0 ;
        while(t < n)
        {
            while(h + 1 < n && freq[s[h + 1]] == 0)
            {
                h++ ;
                freq[s[h]]++ ;
            }
            ans = max(ans , h - t + 1) ;
            if(t > h)
            {
                t++ ;
                h = t - 1 ;
            }
            else
            {
                freq[s[t]]-- ;
                t++ ;
            }
        }
        return ans ;
    }
};
