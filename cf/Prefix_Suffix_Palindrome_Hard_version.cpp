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

ll best(string q) // longest start of q that is also its end
{
    ll m = q.size() ;
    vector<ll> p(m , 0) ;
    for(ll i = 1 ; i < m ; i++)
    {
        ll k = p[i - 1] ;
        while(k > 0 && q[i] != q[k])
        {
            k = p[k - 1] ;
        }
        if(q[i] == q[k])
        {
            k++ ;
        }
        p[i] = k ;
    }
    return p[m - 1] ;
}

void solve()
{
    string s ;
    cin >> s ;
    deque<char> d ;
    for(char c : s)
    {
        d.push_back(c) ;
    }

    string left ;
    while(d.size() > 1 && d.front() == d.back())
    {
        left += d.front() ;
        d.pop_front() ;
        d.pop_back() ;
    }
    string right = left ;
    reverse(right.begin() , right.end()) ;

    string mid(d.begin() , d.end()) ;
    string rev = mid ;
    reverse(rev.begin() , rev.end()) ;

    ll a = best(mid + '#' + rev) ;
    ll b = best(rev + '#' + mid) ;
    if(a >= b)
    {
        mid = mid.substr(0 , a) ;
    }
    else
    {
        mid = rev.substr(0 , b) ;
    }
    cout << left << mid << right << endl ;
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
