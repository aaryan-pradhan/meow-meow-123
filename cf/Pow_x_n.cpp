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
    double myPow(double x, int n) {
        ll b = n ;
        double a = x ;
        if(b < 0)
        {
            a = 1 / a ;
            b = -b ;
        }
        double res = 1 ;
        while(b > 0)
        {
            if(b & 1)
            {
                res = res * a ;
            }
            a = a * a ;
            b >>= 1 ;
        }
        return res ;
    }
};
