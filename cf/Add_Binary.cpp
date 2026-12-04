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
    string addBinary(string a, string b) {
        ll i = (ll)a.size() - 1 ;
        ll j = (ll)b.size() - 1 ;
        ll carry = 0 ;
        string ans = "" ;
        while(i >= 0 || j >= 0 || carry == 1)
        {
            ll s = carry ;
            if(i >= 0)
            {
                s += a[i] - '0' ;
            }
            if(j >= 0)
            {
                s += b[j] - '0' ;
            }
            ans += (char)('0' + s % 2) ;
            carry = s / 2 ;
            i-- ;
            j-- ;
        }
        reverse(ans.begin() , ans.end()) ;
        return ans ;
    }
};
