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
    int hammingWeight(int n) {
        ll x = n ;
        ll cnt = 0 ;
        for(ll b = 0 ; b < 32 ; b++)
        {
            ll bit = (x >> b) & 1 ;
            cnt += bit ;
        }
        return cnt ;
    }
};
