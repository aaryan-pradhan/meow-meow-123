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
vector < string > keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"} ;
string cur ;
vector < string > ans ;
void rec(ll i , string& digits)
{
    if(i == (ll)digits.size())
    {
        ans.push_back(cur) ;
        return ;
    }
    string letters = keys[digits[i] - '0'] ;
    for(ll j = 0 ; j < (ll)letters.size() ; j++)
    {
        cur.push_back(letters[j]) ;
        rec(i + 1 , digits) ;
        cur.pop_back() ;
    }
}
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        cur = "" ;
        ans.clear() ;
        if(digits.size() == 0)
        {
            return ans ;
        }
        rec(0 , digits) ;
        return ans ;
    }
};
