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
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        ll n = intervals.size() ;
        ll L = newInterval[0] ;
        ll R = newInterval[1] ;
        vector < vector < int > > ans ;
        ll i = 0 ;
        while(i < n && intervals[i][1] < L)
        {
            ans.push_back(intervals[i]) ;
            i++ ;
        }
        while(i < n && intervals[i][0] <= R)
        {
            L = min(L , (ll)intervals[i][0]) ;
            R = max(R , (ll)intervals[i][1]) ;
            i++ ;
        }
        ans.push_back({(int)L , (int)R}) ;
        while(i < n)
        {
            ans.push_back(intervals[i]) ;
            i++ ;
        }
        return ans ;
    }
};
