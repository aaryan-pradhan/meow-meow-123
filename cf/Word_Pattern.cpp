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
    bool wordPattern(string pattern, string s) {
        ll n = s.size() ;
        vector < string > words ;
        string cur = "" ;
        for(ll i = 0 ; i < n ; i++)
        {
            if(s[i] == ' ')
            {
                words.push_back(cur) ;
                cur = "" ;
            }
            else
            {
                cur += s[i] ;
            }
        }
        words.push_back(cur) ;
        ll k = pattern.size() ;
        if((ll)words.size() != k)
        {
            return false ;
        }
        vector < string > lw(26 , "") ;
        map < string , char > wl ;
        for(ll i = 0 ; i < k ; i++)
        {
            ll c = pattern[i] - 'a' ;
            string w = words[i] ;
            if(lw[c] == "" && wl.find(w) == wl.end())
            {
                lw[c] = w ;
                wl[w] = pattern[i] ;
            }
            else if(lw[c] != w || wl[w] != pattern[i])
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
