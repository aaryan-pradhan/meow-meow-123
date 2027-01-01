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
    vector<char> v ;

    for(ll i = 0 ; i < n ; i++)
    {
        if(s[i] != '+')
        {
            v.push_back(s[i]) ;
        }
    }

    sort(v.begin() , v.end()) ;

    string ans = "" ;
    for(ll i = 0 ; i < v.size() ; i++)
    {
        ans += v[i] ;
        ans += '+' ;
    }

    // delete the last plus
    ans.pop_back() ;

    cout << ans << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
