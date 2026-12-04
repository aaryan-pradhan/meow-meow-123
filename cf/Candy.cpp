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
    int candy(vector<int>& ratings) {
        ll n = ratings.size() ;
        vector < ll > L(n , 1) ;
        for(ll i = 1 ; i < n ; i++)
        {
            if(ratings[i] > ratings[i - 1])
            {
                L[i] = L[i - 1] + 1 ;
            }
            else
            {
                continue ;
            }
        }
        vector < ll > R(n , 1) ;
        for(ll i = n - 2 ; i >= 0 ; i--)
        {
            if(ratings[i] > ratings[i + 1])
            {
                R[i] = R[i + 1] + 1 ;
            }
            else
            {
                continue ;
            }
        }
        ll ans = 0 ;
        for(ll i = 0 ; i < n ; i++)
        {
            ans += max(L[i] , R[i]) ;
        }
        return ans ;
    }
};
