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
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        ll n = words.size() ;
        ll w = maxWidth ;
        vector < string > ans ;
        ll t = 0 ;
        while(t < n)
        {
            ll h = t ;
            ll width = words[t].size() ;
            while(h + 1 < n && width + 1 + (ll)words[h + 1].size() <= w)
            {
                h++ ;
                width += 1 + words[h].size() ;
            }
            ll g = h - t ;
            ll letters = width - g ;
            ll sp = w - letters ;
            string line = "" ;
            if(h == n - 1 || g == 0)
            {
                for(ll j = t ; j <= h ; j++)
                {
                    line += words[j] ;
                    if(j < h)
                    {
                        line += ' ' ;
                    }
                }
                while((ll)line.size() < w)
                {
                    line += ' ' ;
                }
            }
            else
            {
                ll base = sp / g ;
                ll extra = sp % g ;
                for(ll j = 0 ; j <= g ; j++)
                {
                    line += words[t + j] ;
                    if(j == g)
                    {
                        continue ;
                    }
                    ll cnt = base ;
                    if(j < extra)
                    {
                        cnt++ ;
                    }
                    line += string(cnt , ' ') ;
                }
            }
            ans.push_back(line) ;
            t = h + 1 ;
        }
        return ans ;
    }
};
