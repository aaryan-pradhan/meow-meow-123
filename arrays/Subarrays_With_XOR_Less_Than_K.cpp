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
const ll B = 29 ;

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

ll smaller(ll x , ll k)        // count y: x ^ y < k
{
    ll id = 1 ;
    ll ans = 0 ;
    for(ll b = B ; b >= 0 ; b--)
    {
        ll c = (x >> b) & 1 ;
        ll same = t[id].child[c] ;
        ll diff = t[id].child[c ^ 1] ;
        if((k >> b) & 1)
        {
            ans += t[same].cnt ;
            id = diff ;
        }
        else
        {
            id = same ;
        }
    }
    return ans ;
}

void solve()
{
    ll n , k ;
    cin >> n >> k ;
    t.assign(2 , tnode()) ;
    update(0 , 1) ;            // prefix XOR before the array starts
    ll p = 0 ;
    ll ans = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ll a ;
        cin >> a ;
        p ^= a ;
        ans += smaller(p , k) ;
        update(p , 1) ;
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
