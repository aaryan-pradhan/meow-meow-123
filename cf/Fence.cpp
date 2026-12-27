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

ll n , k ;
vector<ll> a ;

void solve() 
{
    cin >> n >> k ;
    a.resize(n + 1) ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
    }
    ll tail = 1 , head = 0 ;
    ll sum = 0 , mn = INF , ans = -1 ;
    while(tail <= n)
    {
        while(head + 1 <= n && (head - tail + 1) < k)
        {
            head++ ;
            sum += a[head] ;
        }
        if(head - tail + 1 == k && sum < mn)
        {
            mn = sum ;
            ans = tail ;
        }
        if(tail > head)
        {
            tail++ ;
            head = tail - 1 ;
        }
        else
        {
            sum -= a[tail] ;
            tail++ ;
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
