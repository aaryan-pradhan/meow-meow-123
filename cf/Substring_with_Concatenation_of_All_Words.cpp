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
    vector<int> findSubstring(string s, vector<string>& words) {
        ll n = s.size() ;
        ll m = words.size() ;
        ll w = words[0].size() ;
        vector < int > ans ;
        map < string , ll > id ;
        vector < ll > need ;
        for(ll i = 0 ; i < m ; i++)
        {
            if(id.find(words[i]) == id.end())
            {
                id[words[i]] = need.size() ;
                need.push_back(0) ;
            }
            need[id[words[i]]]++ ;
        }
        ll k = need.size() ;
        for(ll r = 0 ; r < w && r < n ; r++)
        {
            ll nb = (n - r) / w ;
            vector < ll > b(nb) ;
            for(ll j = 0 ; j < nb ; j++)
            {
                string cur = s.substr(r + j * w , w) ;
                if(id.find(cur) != id.end())
                {
                    b[j] = id[cur] ;
                }
                else
                {
                    b[j] = -1 ;
                }
            }
            vector < ll > have(k , 0) ;
            ll t = 0 , h = -1 ;
            while(t < nb)
            {
                while(h + 1 < nb && b[h + 1] != -1 && have[b[h + 1]] < need[b[h + 1]])
                {
                    h++ ;
                    have[b[h]]++ ;
                }
                if(h - t + 1 == m)
                {
                    ans.push_back(r + t * w) ;
                }
                if(t > h)
                {
                    t++ ;
                    h = t - 1 ;
                }
                else
                {
                    have[b[t]]-- ;
                    t++ ;
                }
            }
        }
        return ans ;
    }
};
