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
vector<ll> a ;

struct stnode{
    ll sum ;
    ll mini ;
    ll maxi ;
    ll lazy ;
    ll has , put ;
    stnode()
    {
        sum = 0 ;
        mini = INF ;
        maxi = -INF ;
        lazy = 0 ;
        has = put = 0 ;
    }
};
vector<stnode> st ;

stnode merge(stnode a , stnode b)
{
    stnode res ;
    res.sum = a.sum + b.sum ;
    res.mini = min(a.mini , b.mini) ;
    res.maxi = max(a.maxi , b.maxi) ;
    return res ;
}

void push(ll id , ll l , ll r)
{
    if(st[id].has)
    {
        st[id].sum = (r - l + 1) * st[id].put ;
        st[id].mini = st[id].maxi = st[id].put ;
        if(l != r)
        {
            for(ll c : {2 * id , 2 * id + 1})
            {
                st[c].has = 1 ;
                st[c].put = st[id].put ;
                st[c].lazy = 0 ;
            }
        }
        st[id].has = 0 ;
    }
    if(st[id].lazy != 0)
    {
        st[id].sum += (r - l + 1) * st[id].lazy ;
        st[id].mini += st[id].lazy ;
        st[id].maxi += st[id].lazy ;
        if(l != r)
        {
            st[2 * id].lazy += st[id].lazy ;
            st[2 * id + 1].lazy += st[id].lazy ;
        }
        st[id].lazy = 0 ;
    }
}

void build(ll id , ll l , ll r)
{
    if(l == r)
    {
        st[id].sum = a[l] ;
        st[id].mini = a[l] ;
        st[id].maxi = a[l] ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    build(2 * id , l , mid) ;
    build(2 * id + 1 , mid + 1 , r) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}

// add val to every element from lq to rq
void update(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return ;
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

// sum , mini , maxi of lq to rq
stnode query(ll id , ll l , ll r , ll lq , ll rq)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return stnode() ;
    if(lq <= l && r <= rq) return st[id] ;
    ll mid = l + (r - l) / 2 ;
    stnode x = query(2 * id , l , mid , lq , rq) ;
    stnode y = query(2 * id + 1 , mid + 1 , r , lq , rq) ;
    return merge(x , y) ;
}

// set every element from lq to rq to val
void assign(ll id , ll l , ll r , ll lq , ll rq , ll val)
{
    push(id , l , r) ;
    if(rq < l || lq > r) return ;
    if(lq <= l && r <= rq)
    {
        st[id].has = 1 ;
        st[id].put = val ;
        push(id , l , r) ;
        return ;
    }
    ll mid = l + (r - l) / 2 ;
    assign(2 * id , l , mid , lq , rq , val) ;
    assign(2 * id + 1 , mid + 1 , r , lq , rq , val) ;
    st[id] = merge(st[2 * id] , st[2 * id + 1]) ;
}


// first position from lq onwards with value >= x , -1 if none
ll first(ll id , ll l , ll r , ll lq , ll x)
{
    push(id , l , r) ;
    if(r < lq || st[id].maxi < x) return -1 ;
    if(l == r) return l ;
    ll mid = l + (r - l) / 2 ;
    ll p = first(2 * id , l , mid , lq , x) ;
    if(p != -1) return p ;
    return first(2 * id + 1 , mid + 1 , r , lq , x) ;
}

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++) cin >> a[i] ;
    st.assign(4 * n + 5 , stnode()) ;
    build(1 , 1 , n) ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
