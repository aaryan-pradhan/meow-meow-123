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
bool check(ll h , vector<int>& citations)
{
    ll n = citations.size() ;
    ll cnt = 0 ;
    for(ll i = 0 ; i < n ; i++)
    {
        if(citations[i] >= h)
        {
            cnt++ ;
        }
    }
    if(cnt >= h)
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
    int hIndex(vector<int>& citations) {
        ll n = citations.size() ;
        ll lo = 0 , hi = n , ans = 0 ;
        while(lo <= hi)
        {
            ll mid = lo + (hi - lo) / 2 ;
            if(check(mid , citations))
            {
                ans = mid ;
                lo = mid + 1 ;
            }
            else
            {
                hi = mid - 1 ;
            }
        }
        return ans ;
    }
};
