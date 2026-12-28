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

ll n , groups ;
vector<ll> a ;

deque<ll> divisors(ll s)
{
    deque<ll> ans ;
    for(ll i = 1 ; i * i <= s ; i++)
    {
        if(s % i == 0)
        {
            ans.push_back(i) ;
            if(i != s / i)
            {
                ans.push_back(s / i) ;
            }
        }
    }
    sort(ans.begin() , ans.end()) ;
    return ans ;
}

bool check(ll x)
{
    groups = 0 ;
    ll tail = 1 , head = 0 ;
    while(tail <= n)
    {
        ll sum = 0 ;
        while(head + 1 <= n && sum + a[head + 1] <= x)
        {
            head++ ;
            sum += a[head] ;
        }
        if(sum != x)
        {
            return 0 ;
        }
        groups++ ;
        tail = head + 1 ;
    }
    return 1 ;
}

void solve() 
{
    cin >> n ;
    a.resize(n + 1) ;
    ll s = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> a[i] ;
        s += a[i] ;
    }
    deque<ll> d = divisors(s) ;
    while(!d.empty())
    {
        ll x = d.front() ;
        d.pop_front() ;
        if(check(x))
        {
            cout << n - groups << endl ;
            return ;
        }
    }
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
