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
vector < ll > used ;
vector < int > cur ;
vector < vector < int > > ans ;
void rec()
{
    if(cur.size() == v.size())
    {
        ans.push_back(cur) ;
        return ;
    }
    for(ll i = 0 ; i < (ll)v.size() ; i++)
    {
        if(used[i] == 1)
        {
            continue ;
        }
        used[i] = 1 ;
        cur.push_back(v[i]) ;
        rec() ;
        cur.pop_back() ;
        used[i] = 0 ;
    }
}
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        v = nums ;
        used.assign(nums.size() , 0) ;
        cur.clear() ;
        ans.clear() ;
        rec() ;
        return ans ;
    }
};
