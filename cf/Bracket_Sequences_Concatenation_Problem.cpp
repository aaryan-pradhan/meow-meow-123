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

ll n , ans ;
string s[300005] ;
vector<ll> a ;
map<ll,ll> cnt ;

void solve() 
{
    auto cut = [&](string x)
    {
        string t ;
        for(auto ch : x)
        {
            if(ch == '(')
            {
                t.push_back(ch) ;
            }
            else if(ch == ')')
            {
                if(t.empty())
                {
                    t.push_back(ch) ;
                }
                else if(t.back() == ')')
                {
                    t.push_back(ch) ;
                }
                else if(t.back() == '(')
                {
                    t.pop_back() ;
                }
            }
        }
        return t ;
    } ;

    cin >> n ;
    for(ll i = 1 ; i <= n ; i++)
    {
        cin >> s[i] ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        s[i] = cut(s[i]) ;
    }
    for(ll i = 1 ; i <= n ; i++)
    {
        ll k = s[i].size() ;
        if(k == 0)
        {
            a.push_back(0) ;
        }
        else
        {
            char l = s[i][0] , r = s[i][k - 1] ;
            if(l == '(' && r == '(')
            {
                a.push_back(k) ;
            }
            else if(l == ')' && r == ')')
            {
                a.push_back(-k) ;
            }
            else if(l == ')' && r == '(')
            {
                continue ;
            }
        }
    }
    for(auto x : a)
    {
        cnt[x] += 1 ;
    }
    ans = cnt[0] * cnt[0] ;
    for(ll i = 1 ; i <= 300000 ; i++)
    {
        ans += cnt[i] * cnt[-i] ;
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
