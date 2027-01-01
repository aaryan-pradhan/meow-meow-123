// orz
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

ll check(ll mid , vector<ll> &good , ll y)
{
    if(good[mid] > y)
    {
        return true ;
    }
    return false ;
}

void solve()
{
    ll y ;
    cin >> y ;
    vector<ll> good ;
    good.push_back(0) ;

    // all years with 4 different digits
    for(ll i = 1000 ; i <= 9999 ; i++)
    {
        set<ll> s ;
        ll x = i ;
        while(x > 0)
        {
            s.insert(x % 10) ;
            x /= 10 ;
        }
        if(s.size() == 4)
        {
            good.push_back(i) ;
        }
    }

    ll lo = 1 , hi = good.size() - 1 , ans = -1 ;
    while(lo <= hi)
    {
        ll mid = (lo + hi) / 2 ;
        if(check(mid , good , y))
        {
            ans = mid ;
            hi = mid - 1 ;
        }
        else
        {
            lo = mid + 1 ;
        }
    }

    cout << good[ans] << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
