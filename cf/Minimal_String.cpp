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

string s , u ;
stack<char> t ;
vector<ll> cnt(26) ;

void solve() 
{
    auto bet = [&](char c)
    {
        ll sum = 0 ;
        for(ll i = 0 ; i < c - 'a' ; i++)
        {
            sum += cnt[i] ;
        }
        if(sum == 0)
        {
            return false ;
        }
        else
        {
            return true ;
        }
    } ;

    cin >> s ;
    for(auto ch : s)
    {
        cnt[ch - 'a'] += 1 ;
    }
    for(auto ch : s)
    {
        t.push(ch) ;
        cnt[ch - 'a'] -= 1 ;
        while(!t.empty())
        {
            if(bet(t.top()) == true)
            {
                break ;
            }
            else if(bet(t.top()) == false)
            {
                u += t.top() ;
                t.pop() ;
            }
        }
    }
    cout << u << endl ;
}

signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
