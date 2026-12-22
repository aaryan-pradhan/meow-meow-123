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
/*A. Counting Kangaroos is Fun
n kangaroos with sizes. One can carry at most one other, only if it is at least
twice as big, and a carried one cannot carry. Print the smallest number of
kangaroos still visible. n <= 5e5, sizes <= 1e5.*/

bool check(ll k , vector<ll> &a , ll n)
{
    // can we get down to k visible ?
    // c = the k biggest , they carry
    // h = the rest , they have to hide
    deque<ll> c , h ;
    for(ll i = 0 ; i < n ; i++)
    {
        if(i < k) c.push_back(a[i]) ;
        else h.push_back(a[i]) ;
    }
    while(!h.empty())
    {
        // biggest hidden fits in the biggest carrier : hide it and get rid of both
        if(2 * h.front() <= c.front())
        {
            c.pop_front() ;
            h.pop_front() ;
        }
        // it does not fit in the biggest one , so it fits in nobody
        else return 0 ;
    }
    // everyone in h is hidden
    return 1 ;
}

void solve() 
{
    ll n ;
    cin >> n ;
    vector<ll> a(n) ;
    for(ll i = 0 ; i < n ; i++) cin >> a[i] ;
    sort(a.rbegin() , a.rend()) ;
    ll lo = (n + 1) / 2 , hi = n , ans = n ;
    while(lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2 ;
        if(check(mid , a , n))
        {
            ans = mid ;
            hi = mid - 1 ;
        }
        else
        {
            lo = mid + 1 ;
        }
    }
    cout << ans << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
