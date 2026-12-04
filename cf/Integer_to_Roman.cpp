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
    string intToRoman(int num) {
        vector < ll > val = {1000 , 900 , 500 , 400 , 100 , 90 , 50 , 40 , 10 , 9 , 5 , 4 , 1} ;
        vector < string > sym = {"M" , "CM" , "D" , "CD" , "C" , "XC" , "L" , "XL" , "X" , "IX" , "V" , "IV" , "I"} ;
        ll x = num ;
        string ans = "" ;
        for(ll k = 0 ; k < 13 ; k++)
        {
            while(x >= val[k])
            {
                ans += sym[k] ;
                x -= val[k] ;
            }
        }
        return ans ;
    }
};
