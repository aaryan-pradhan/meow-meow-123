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
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        ll n = strs.size() ;
        vector < vector < string > > groups ;
        map < string , ll > id ;
        for(ll i = 0 ; i < n ; i++)
        {
            string key = strs[i] ;
            sort(key.begin() , key.end()) ;
            if(id.find(key) == id.end())
            {
                id[key] = groups.size() ;
                groups.push_back(vector < string > ()) ;
            }
            groups[id[key]].push_back(strs[i]) ;
        }
        return groups ;
    }
};
