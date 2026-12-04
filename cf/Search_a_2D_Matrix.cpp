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
bool check(ll k , vector<vector<int>>& matrix , ll target)
{
    ll n = matrix[0].size() ;
    ll row = k / n ;
    ll col = k % n ;
    if(matrix[row][col] >= target)
    {
        return true ;
    }
    else
    {
        return false ;
    }
}
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        ll m = matrix.size() ;
        ll n = matrix[0].size() ;
        ll lo = 0 , hi = m * n - 1 , ans = m * n ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , matrix , target))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else
            {
                lo = mid + 1 ;
            }
        }
        if(ans == m * n)
        {
            return false ;
        }
        if(matrix[ans / n][ans % n] == target)
        {
            return true ;
        }
        else
        {
            return false ;
        }
    }
};
