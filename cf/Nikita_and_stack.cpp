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

ll m ;

struct stnode{
    ll maxi ;
    ll lazy ;
    stnode()
    {
        maxi = 0 ;
        lazy = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.maxi = max(a.maxi , b.maxi) ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].lazy != 0)
    {
        st[id].maxi += st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy += st[id].lazy ;
            st[2 * id + 1].lazy += st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}

void update(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r)
    {
        return ;
    }
    if(lq <= l && r <= rq)
    {
        st[id].lazy += val ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    update(2 * id , l , mid , lq , rq , val) ;
    update(2 * id + 1 , mid + 1 , r , lq , rq , val) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

ll last(ll id , ll l , ll r , ll x)
{
    push(id , l , r) ;
    if(st[id].maxi < x)
    {
        return -1 ;
    }
    if(l == r)
    {
        return l ;
    }
    ll mid = l + (r - l) / 2 ;
    ll p = last(2 * id + 1 , mid + 1 , r , x) ;
    if(p != -1)
    {
        return p ;
    }
    return last(2 * id , l , mid , x) ;
}

void solve()
{
    cin >> m ;
    vector<ll> p(m + 1) , t(m + 1) , v(m + 1) ;
    for(ll i = 1 ; i <= m ; i++)
    {
        cin >> p[i] >> t[i] ;
        if(t[i] == 1)
        {
            cin >> v[i] ;
        }
        else if(t[i] == 0)
        {
            continue ;
        }
    }

    st.assign(4 * m + 5 , stnode()) ;
    vector<ll> x(m + 1) , ans(m + 1) ;
    for(ll i = 1 ; i <= m ; i++)
    {
        if(t[i] == 1)
        {
            x[p[i]] = v[i] ;
            update(1 , 1 , m , 1 , p[i] , 1) ;
        }
        else if(t[i] == 0)
        {
            update(1 , 1 , m , 1 , p[i] , -1) ;
        }

        ll pos = last(1 , 1 , m , 1) ;
        if(pos == -1)
        {
            ans[i] = -1 ;
        }
        else
        {
            ans[i] = x[pos] ;
        }
    }

    for(ll i = 1 ; i <= m ; i++)
    {
        cout << ans[i] << endl ;
    }
}

signed main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve() ;
}
