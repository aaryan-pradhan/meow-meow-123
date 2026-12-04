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
    bool isPalindrome(int x) {
        if(x < 0)
        {
            return false ;
        }
        ll temp = x ;
        ll rev = 0 ;
        while(temp > 0)
        {
            ll digit = temp % 10 ;
            rev = rev * 10 + digit ;
            temp /= 10 ;
        }
        if(rev == x)
        {
            return true ;
        }
        else
        {
            return false ;
        }
    }
};
