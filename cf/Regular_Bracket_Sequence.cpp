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
    ll open = 0 , bad = 0 ;
    for(auto ch : s)
    {
        if(ch == '(')
        {
            open += 1 ;
        }
        else
        {
            if(open > 0)
            {
                open -= 1 ;
            }
            else if(open == 0)
            {
                bad += 1 ;
            }
            else
            {
                continue ;
            }
        }
    }
    cout << n - bad - open << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
