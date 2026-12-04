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
ll pairs ;
string cur ;
vector < string > ans ;
void rec(ll open , ll close)
{
    if((ll)cur.size() == 2 * pairs)
    {
        ans.push_back(cur) ;
        return ;
    }
    if(open < pairs)
    {
        cur.push_back('(') ;
        rec(open + 1 , close) ;
        cur.pop_back() ;
    }
    if(close < open)
    {
        cur.push_back(')') ;
        rec(open , close + 1) ;
        cur.pop_back() ;
    }
}
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        pairs = n ;
        cur = "" ;
        ans.clear() ;
        rec(0 , 0) ;
        return ans ;
    }
};
