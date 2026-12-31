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

ll s , n ;

// lowest x on top
struct cmp1
{
    bool operator()(pll a , pll b)
    {
        return a.fr > b.fr ;
    }
} ;

// highest y on top
struct cmp2
{
    bool operator()(pll a , pll b)
    {
        return a.sc < b.sc ;
    }
} ;

void solve()
{
    priority_queue<pll , vector<pll> , cmp1> rem ;
    priority_queue<pll , vector<pll> , cmp2> can ;

    cin >> s >> n ;
    for(ll i = 1 ; i <= n ; i++)
    {
        ll x , y ;
        cin >> x >> y ;
        rem.push({x , y}) ;
    }

    while(!rem.empty() || !can.empty())
    {
        while(!rem.empty())
        {
            auto [x , y] = rem.top() ;
            if(x >= s)
            {
                break ;
            }
            rem.pop() ;
            can.push({x , y}) ;
        }
        // a dragon is left, but we can't beat it
        if(can.empty())
        {
            pn ;
            return ;
        }
        auto [x , y] = can.top() ;
        can.pop() ;
        s += y ;
    }
    py ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
