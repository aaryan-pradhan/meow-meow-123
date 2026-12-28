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
vector<ll> ans ;
deque<ll> zero , one ;

void solve() 
{
    cin >> n >> s ;
    s = " " + s ;
    ans.assign(n + 1 , 0) ;
    zero.clear() ;
    one.clear() ;
    ll teams = 0 ;
    for(ll i = 1 ; i <= n ; i++)
    {
        if(s[i] == '0')
        {
            if(one.empty())
            {
                teams++ ;
                ans[i] = teams ;
            }
            else
            {
                ans[i] = one.front() ;
                one.pop_front() ;
            }
            zero.push_back(ans[i]) ;
        }
        else
        {
            if(zero.empty())
            {
                teams++ ;
                ans[i] = teams ;
            }
            else
            {
                ans[i] = zero.front() ;
                zero.pop_front() ;
            }
            one.push_back(ans[i]) ;
        }
    }
    cout << teams << endl ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cout << ans[i] << " " ;
    }
    cout << endl ;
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
