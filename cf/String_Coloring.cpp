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
string s ;
vector<ll> f ;
vector<ll> dp ;

struct stnode{
    ll maxi ;
    stnode()
    {
        maxi = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode c ;
    c.maxi = max(a.maxi , b.maxi) ;
    return c ;
}

void update(ll id , ll l , ll r , ll pos , ll val)
{
    if(l == r)
    {
        st[id].maxi = val ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    if(pos <= mid)
    {
        update(2 * id , l , mid , pos , val) ;
    }
    else
    {
        update(2 * id + 1 , mid + 1 , r , pos , val) ;
    }
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

stnode query(ll id , ll l , ll r , ll lq , ll rq)
{
    if(rq < l || lq > r)
    {
        return stnode() ;
    }
    if(lq <= l && r <= rq)
    {
        return st[id] ;
    }
    ll mid = l + (r - l) / 2 ;
    stnode x = query(2 * id , l , mid , lq , rq) ;
    stnode y = query(2 * id + 1 , mid + 1 , r , lq , rq) ;
    return merge(x , y) ;
}

void solve()
{
    cin >> n >> s ;
    // char at i is meant to be at f[i]
    vector<pll> b ;
    for(ll i = 1 ; i <= n ; i++)
    {
        // char at i
        char ch = s[i - 1] ;
        b.push_back({ch , i}) ;
    }
    sort(b.begin() , b.end()) ;
    f.resize(n + 1) ;
    ll pos = 1 ;
    for(auto [ch , i] : b)
    {
        f[i] = pos ;
        pos += 1 ;
    }

    // position v of the tree has the dp of the char going to v , 0 if it has not come yet
    dp.resize(n + 1) ;
    st.assign(4 * n + 5 , stnode()) ;

    for(ll j = 1 ; j <= n ; j++)
    {
        if(j == 1)
        {
            dp[j] = 1 ;
            update(1 , 1 , n , f[j] , dp[j]) ;
            continue ;
        }
        // the largest dp from 1 to j - 1 whose f is bigger than f[j]
        ll ans = query(1 , 1 , n , f[j] + 1 , INF).maxi ;
        dp[j] = ans + 1 ;
        // now the next chars can see dp[j]
        update(1 , 1 , n , f[j] , dp[j]) ;
    }

    ll ans = 0 ;
    for(ll j = 1 ; j <= n ; j++)
    {
        ans = max(ans , dp[j]) ;
    }
    cout << ans << endl ;
    for(ll j = 1 ; j <= n ; j++)
    {
        cout << dp[j] << " " ;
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
