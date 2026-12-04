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
    string minWindow(string s, string t) {
        ll n = s.size() ;
        ll m = t.size() ;
        vector < ll > need(128 , 0) ;
        vector < ll > have(128 , 0) ;
        for(ll i = 0 ; i < m ; i++)
        {
            need[t[i]]++ ;
        }
        ll missing = m ;
        ll tail = 0 , head = -1 , best = n + 1 , start = 0 ;
        while(tail < n)
        {
            while(head + 1 < n && missing > 0)
            {
                head++ ;
                char c = s[head] ;
                have[c]++ ;
                if(have[c] <= need[c])
                {
                    missing-- ;
                }
            }
            if(missing == 0 && head - tail + 1 < best)
            {
                best = head - tail + 1 ;
                start = tail ;
            }
            if(tail > head)
            {
                tail++ ;
                head = tail - 1 ;
            }
            else
            {
                char c = s[tail] ;
                if(have[c] <= need[c])
                {
                    missing++ ;
                }
                have[c]-- ;
                tail++ ;
            }
        }
        if(best == n + 1)
        {
            return "" ;
        }
        else
        {
            return s.substr(start , best) ;
        }
    }
};
