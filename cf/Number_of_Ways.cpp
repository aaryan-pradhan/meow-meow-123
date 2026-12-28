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

ll n ;
vector<ll> a , pre , L , R ;

bool check(ll mid , ll x)
{
    return R[mid] > x ;
}

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    pre.assign(n + 1 , 0) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
        pre[i] = pre[i - 1] + a[i] ;
    }
    if(pre[n] % 3 != 0)
    {
        cout << 0 << endl ;
        return ;
    }
    if(pre[n] == 0)
    {
        ll cnt = 0 ;
        for(ll i = 1 ; i <= n - 1 ; i++)
        {
            if(pre[i] == 0)
            {
                cnt++ ;
            }
        }
        cout << cnt * (cnt - 1) / 2 << endl ;
        return ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        if(pre[i] == pre[n] / 3)
        {
            L.push_back(i) ;
        }
        if(pre[i] == 2 * pre[n] / 3)
        {
            R.push_back(i) ;
        }
    }
    ll total = 0 ;
    for(auto x : L)
    {
        ll lo = 0 , hi = (ll)R.size() - 1 , ans = R.size() ;
        while(lo <= hi)
        {
            ll mid = (lo + hi) / 2 ;
            if(check(mid , x))
            {
                ans = mid ;
                hi = mid - 1 ;
            }
            else 
            {
                lo = mid + 1 ;
            }
        }
        total += (ll)R.size() - ans ;
    }
    cout << total << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
