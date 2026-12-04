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
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        ll n = intervals.size() ;
        sort(intervals.begin() , intervals.end()) ;
        vector < vector < int > > ans ;
        ll curl = intervals[0][0] ;
        ll curr = intervals[0][1] ;
        for(ll i = 1 ; i < n ; i++)
        {
            ll l = intervals[i][0] ;
            ll r = intervals[i][1] ;
            if(l <= curr)
            {
                curr = max(curr , r) ;
            }
            else
            {
                ans.push_back({(int)curl , (int)curr}) ;
                curl = l ;
                curr = r ;
            }
        }
        ans.push_back({(int)curl , (int)curr}) ;
        return ans ;
    }
};
