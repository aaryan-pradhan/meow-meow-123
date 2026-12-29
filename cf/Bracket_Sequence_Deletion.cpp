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
stack<char> st ;
bool good ;

void solve() 
{
    cin >> n >> s ;
    s = " " + s ;
    ll tail = 1 , head = 0 ;
    ll cnt = 0 , rem = 0 ;
    st = {} ;
    good = 0 ;
    while(tail <= n)
    {
        // ok to go & we can eat it
        while(head + 1 <= n && !good )
        {
            head++ ;
            if(!st.empty() && st.top() == '(' && s[head] == ')')
            {
                st.pop() ;
            }
            else
            {
                st.push(s[head]) ;

            }
            if(st.empty())
            {
                good = 1 ;
            }
            else if(head > tail && s[head] == s[tail])
            {
                good = 1 ;
            }
        }
        if(good)
        {
            cnt += 1 ;
        }
        else
        {
            rem = head - tail + 1 ;
        }
        tail = head + 1 ;
        st = {} ;
        good = 0 ;
    }
    cout << cnt << " " << rem << endl ;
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
