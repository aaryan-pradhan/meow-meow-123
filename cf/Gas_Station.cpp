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
ll test(ll i , vector<int>& gas , vector<int>& cost)
{
    ll n = gas.size() ;
    ll tank = 0 ;
    for(ll t = 0 ; t < n ; t++)
    {
        ll k = (i + t) % n ;
        tank += gas[k] - cost[k] ;
        if(tank < 0)
        {
            return t ;
        }
    }
    return n ;
}
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        ll n = gas.size() ;
        ll i = 0 ;
        while(i < n)
        {
            ll T = test(i , gas , cost) ;
            if(T == n)
            {
                return i ;
            }
            else
            {
                i = i + T + 1 ;
            }
        }
        return -1 ;
    }
};
