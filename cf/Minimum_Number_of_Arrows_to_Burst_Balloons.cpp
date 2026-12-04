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
    int findMinArrowShots(vector<vector<int>>& points) {
        ll n = points.size() ;
        sort(points.begin() , points.end() , [](const vector < int > &a , const vector < int > &b)
        {
            return a[1] < b[1] ;
        }) ;
        ll last = -INF ;
        ll ans = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            ll a = points[i][0] ;
            ll b = points[i][1] ;
            if(a > last)
            {
                ans++ ;
                last = b ;
            }
            else
            {
                continue ;
            }
        }
        return ans ;
    }
};
