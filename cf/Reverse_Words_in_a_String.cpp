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
    string reverseWords(string s) {
        ll n = s.size() ;
        vector < string > words ;
        ll i = 0 ;
        while(i < n)
        {
            if(s[i] == ' ')
            {
                i++ ;
                continue ;
            }
            string word = "" ;
            while(i < n && s[i] != ' ')
            {
                word += s[i] ;
                i++ ;
            }
            words.push_back(word) ;
        }
        ll k = words.size() ;
        string ans = "" ;
        for(ll j = k - 1 ; j >= 0 ; j--)
        {
            ans += words[j] ;
            if(j > 0)
            {
                ans += ' ' ;
            }
        }
        return ans ;
    }
};
