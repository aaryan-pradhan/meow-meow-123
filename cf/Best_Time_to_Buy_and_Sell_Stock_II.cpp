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
        for(ll t = 0 ; t + 1 < n ; t++)
        {
            ll d = prices[t + 1] - prices[t] ;
            if(d > 0)
            {
                ans += d ;
            }
            else
            {
                continue ;
            }
        }
        return ans ;
    }
};
