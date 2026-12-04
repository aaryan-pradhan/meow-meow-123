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
ll nxt(ll x)
{
    ll sum = 0 ;
    while(x > 0)
    {
        ll d = x % 10 ;
        sum += d * d ;
        x /= 10 ;
    }
    return sum ;
}
class Solution {
public:
    bool isHappy(int n) {
        set < ll > seen ;
        ll x = n ;
        while(x != 1)
        {
            if(seen.find(x) != seen.end())
            {
                return false ;
            }
            else
            {
                seen.insert(x) ;
                x = nxt(x) ;
            }
        }
        return true ;
    }
};
