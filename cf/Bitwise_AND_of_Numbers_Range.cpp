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
    int rangeBitwiseAnd(int left, int right) {
        ll l = left ;
        ll r = right ;
        ll shift = 0 ;
        while(l != r)
        {
            l = l >> 1 ;
            r = r >> 1 ;
            shift++ ;
        }
        return l << shift ;
    }
};
