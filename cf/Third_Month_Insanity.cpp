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
/*
D. Third Month Insanity
2^N teams, N rounds, game i of round 1 is team 2i-1 vs 2i, game i of a later
round is winner of game 2i-1 vs winner of game 2i. A bracket predicts every
winner; a later-round pick must also be picked in the previous round. A correct
pick in round r is worth 2^(r-1). p[i][j] is the percent chance i beats j.
Print the maximum expected score over all brackets (N <= 6).
*/

void solve() 
{
    ll n ;
    cin >> n ;
    ll m = 1LL << n ;
    vector<vector<double>> p(m , vector<double>(m)) ;
    for(ll i = 0 ; i < m ; i++) for(ll j = 0 ; j < m ; j++) cin >> p[i][j] , p[i][j] /= 100 ;

    // win[r][i] = chance team i wins its first r games
    // best[r][i] = best expected score inside i's round r block if i is picked to win it
    vector<vector<double>> win(n + 1 , vector<double>(m , 0)) , best(n + 1 , vector<double>(m , 0)) ;
    for(ll i = 0 ; i < m ; i++) win[0][i] = 1 ;

    for(ll r = 1 ; r <= n ; r++)
    {
        for(ll i = 0 ; i < m ; i++)
        {
            double sum = 0 , maxi = 0 ;
            for(ll j = 0 ; j < m ; j++)
            {
                if((j >> r) != (i >> r) || (j >> (r - 1)) == (i >> (r - 1))) continue ;
                sum += win[r - 1][j] * p[i][j] ;
                maxi = max(maxi , best[r - 1][j]) ;
            }
            win[r][i] = win[r - 1][i] * sum ;
            best[r][i] = best[r - 1][i] + maxi + win[r][i] * (1LL << (r - 1)) ;
        }
    }

    double ans = 0 ;
    for(ll i = 0 ; i < m ; i++) ans = max(ans , best[n][i]) ;
    cout << setprecision(12) << ans << endl ;
}
signed main() 
{

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
 
    solve() ;
}
