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
string s ;

void solve() 
{
    cin >> n >> k >> s ;
    string ans = "" ;
    ll open = 0 , cnt = 0 ;
    for(auto ch : s)
    {
        if(cnt == k)
        {
            break ;
        }
        if(ch == '(')
        {
            if(open < k / 2)
            {
                ans += ch ;
                open += 1 ;
                cnt += 1 ;
            }
            else if ( open == k / 2 )
            {
                continue ;
            }
        }
        else
        {
            ans += ch ;
            cnt += 1 ;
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
