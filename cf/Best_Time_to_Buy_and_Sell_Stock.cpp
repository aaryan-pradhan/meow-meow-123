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
    int maxProfit(vector<int>& prices) {
        ll n = prices.size() ;
        ll ans = 0 ;
        ll minsofar = prices[0] ;
        for(ll j = 1 ; j < n ; j++)
        {
            ans = max(ans , prices[j] - minsofar) ;
            minsofar = min(minsofar , (ll)prices[j]) ;
        }
        return ans ;
    }
};
