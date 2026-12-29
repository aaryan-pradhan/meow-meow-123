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

void solve() 
{
    cin >> s ;
    n = s.size() ;
    s = " " + s ;

    vector<ll> dp1(n + 1 , 0) ;
    // dp1[j] = the biggest i such that s[i..j] is balanced , 0 if there is no such i
    stack<pair<char,ll>> st ;
    for(ll j = 1 ; j <= n ; j++)
    {
        if(s[j] == '(')
        {
            dp1[j] = 0 ;
            st.push({'(' , j}) ;
        }
        else
        {
            if(st.empty())
            {
                dp1[j] = 0 ;
                st.push({')' , j}) ;
            }
            else if(st.top().fr == ')')
            {
                dp1[j] = 0 ;
                st.push({')' , j}) ;
            }
            else if(st.top().fr == '(')
            {
                dp1[j] = st.top().sc ;
                st.pop() ;
            }
        }
    }
    vector < ll > dp2(n+1, 0) ;
    // dp2[j] = length of the longest balanced substring that ends at j , 0 if there is none

    for(ll j = 1 ; j <= n ; j++)
    {
        ll i = dp1[j] ;
        if(i == 0)
        {
            dp2[j] = 0 ;
        }
        else
        {
            dp2[j] = (j - i + 1) + dp2[i - 1] ;
        }
    }

    ll ans = 0 ;
    for(ll j = 1 ; j <= n ; j++)
    {
        ans = max(ans , dp2[j]) ;
    }

    ll cnt = 0 ;
    for(ll j = 1 ; j <= n ; j++)
    {
        if(dp2[j] == ans)
        {
            cnt += 1 ;
        }
        else
        {
            continue ;
        }
    }

    if(ans == 0)
    {
        cout << 0 << " " << 1 << endl ;
    }
    else
    {
        cout << ans << " " << cnt << endl ;
    }
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
