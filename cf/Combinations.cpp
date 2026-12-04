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
ll upto ;
ll need ;
vector < int > cur ;
vector < vector < int > > ans ;
void rec(ll x)
{
    if((ll)cur.size() == need)
    {
        ans.push_back(cur) ;
        return ;
    }
    if(x > upto)
    {
        return ;
    }
    cur.push_back(x) ;
    rec(x + 1) ;
    cur.pop_back() ;
    rec(x + 1) ;
}
class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        upto = n ;
        need = k ;
        cur.clear() ;
        ans.clear() ;
        rec(1) ;
        return ans ;
    }
};
