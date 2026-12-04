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
    int lengthOfLastWord(string s) {
        ll n = s.size() ;
        ll i = n - 1 ;
        while(i >= 0 && s[i] == ' ')
        {
            i-- ;
        }
        ll len = 0 ;
        while(i >= 0 && s[i] != ' ')
        {
            len++ ;
            i-- ;
        }
        return len ;
    }
};
