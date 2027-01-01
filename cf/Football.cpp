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

void solve()
{
    string s ;
    cin >> s ;
    ll n = s.size() ;
    s = " " + s ;

    ll tail = 1 , head = 0 ;
    ll ans = 0 ;
    while(tail <= n)
    {
        while(head + 1 <= n && s[head + 1] == s[tail])
        {
            head++ ;
        }

        ans = max(ans , head - tail + 1) ;
        tail = head + 1 ;
    }

    if(ans >= 7)
    {
        py ;
    }
    else
    {
        pn ;
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
