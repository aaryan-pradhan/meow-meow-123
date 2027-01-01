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

const ll B = 7 ;

struct tnode{
    ll child[2] ;
    ll cnt ;
    tnode()
    {
        child[0] = 0 ;
        child[1] = 0 ;
        cnt = 0 ;
    }
};
vector<tnode> t ;
vector<ll> a ;
vector<ll> s ;

void update(ll x , ll val)
{
    ll id = 1 ;
    t[id].cnt += val ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        if(t[id].child[c] == 0)
        {
            t[id].child[c] = t.size() ;
            t.push_back(tnode()) ;
        }
        id = t[id].child[c] ;
        t[id].cnt += val ;
    }
}

ll kth(ll x , ll k)
{
    ll id = 1 ;
    ll ans = 0 ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        ll same = t[id].child[c] ;
        ll diff = t[id].child[c ^ 1] ;
        if(k <= t[same].cnt)
        {
            id = same ;
        }
        else
        {
            k -= t[same].cnt ;
            ans += (1LL << b) ;
            id = diff ;
        }
    }
    return ans ;
}

void solve()
{
    ll n ;
    cin >> n ;
    a.assign(n + 2 , 0) ;
    s.assign(n + 2 , 0) ;
    t.assign(2 , tnode()) ;

    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }

    for(ll i = n ; i >= 1 ; i--)
    {
        s[i] = s[i + 1] ^ a[i] ;
    }

    for(ll i = 1 ; i <= n ; i++)
    {
        update(s[i] , 1) ;
    }

    ll ans = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ans = max(ans , kth(s[i] , t[1].cnt)) ;
    }

    // the substring from i to n
    for(ll i = 1 ; i <= n ; i++)
    {
        ans = max(ans , s[i]) ;
    }

    cout << ans << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    ll t ;
    cin >> t ;
    while(t--)
    {
        solve() ;
    }
}
