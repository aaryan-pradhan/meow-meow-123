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

void solve() 
{
    cin >> n ;
    vector<ll> a(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }

    vector<ll> l(n + 1) ;
    stack<ll> s1 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        while(!s1.empty() && a[s1.top()] >= a[i])
        {
            s1.pop() ;
        }
        if(s1.empty())
        {
            l[i] = 0 ;
        }
        else
        {
            l[i] = s1.top() ;
        }
        s1.push(i) ;
    }

    vector<ll> r(n + 1) ;
    stack<ll> s2 ;
    for(ll i = n ; i >= 1 ; i--)
    {
        while(!s2.empty() && a[s2.top()] >= a[i])
        {
            s2.pop() ;
        }
        if(s2.empty())
        {
            r[i] = n + 1 ;
        }
        else
        {
            r[i] = s2.top() ;
        }
        s2.push(i) ;
    }

    vector<pll> v ;
    for(ll i = 1 ; i <= n ; i++)
    {
        // a[i] is minimum in this sz[i]
        // therefore it is candi for 1 .. 2 ... sz[i]
        v.push_back({r[i] - l[i] - 1 , a[i]}) ;
    }
    sort(v.begin() , v.end()) ;

    vector<ll> ans(n + 1) ;
    ll mx = 0 ;
    for(ll x = n ; x >= 1 ; x--)
    {
        while(!v.empty() && v.back().fr == x)
        {
            mx = max(mx , v.back().sc) ;
            v.pop_back() ;
        }
        ans[x] = mx ;
    }

    for(ll x = 1 ; x <= n ; x++)
    {
        cout << ans[x] << " " ;
    }
    cout << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
