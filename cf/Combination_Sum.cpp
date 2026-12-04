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
vector < int > v ;
vector < int > cur ;
vector < vector < int > > ans ;
void rec(ll i , ll left)
{
    if(left == 0)
    {
        ans.push_back(cur) ;
        return ;
    }
    if(i == (ll)v.size())
    {
        return ;
    }
    if(v[i] <= left)
    {
        cur.push_back(v[i]) ;
        rec(i , left - v[i]) ;
        cur.pop_back() ;
    }
    rec(i + 1 , left) ;
}
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        v = candidates ;
        cur.clear() ;
        ans.clear() ;
        rec(0 , target) ;
        return ans ;
    }
};
