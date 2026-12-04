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
ll gcd(ll a , ll b)
{
    while(b)
    {
        a %= b ;
        swap(a , b) ;
    }
    return a ;
}
class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        ll n = points.size() ;
        if(n == 1)
        {
            return 1 ;
        }
        ll ans = 1 ;
        for(ll i = 0 ; i < n ; i++)
        {
            map < pll , ll > cnt ;
            for(ll j = i + 1 ; j < n ; j++)
            {
                ll dx = points[j][0] - points[i][0] ;
                ll dy = points[j][1] - points[i][1] ;
                ll g = gcd(abs(dx) , abs(dy)) ;
                dx /= g ;
                dy /= g ;
                if(dx < 0)
                {
                    dx = -dx ;
                    dy = -dy ;
                }
                else if(dx == 0 && dy < 0)
                {
                    dy = -dy ;
                }
                cnt[{dx , dy}]++ ;
            }
            for(auto it : cnt)
            {
                ans = max(ans , it.sc + 1) ;
            }
        }
        return ans ;
    }
};
