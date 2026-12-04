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
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        ll n = profits.size() ;
        ll cur = w ;
        vector < pll > v(n) ;
        for(ll i = 0 ; i < n ; i++)
        {
            v[i].fr = capital[i] ;
            v[i].sc = profits[i] ;
        }
        sort(v.begin() , v.end() , [](pll a , pll b)
        {
            return a.fr < b.fr ;
        }) ;
        priority_queue < ll > pq ;
        ll p = 0 ;
        for(ll round = 0 ; round < k ; round++)
        {
            while(p < n && v[p].fr <= cur)
            {
                pq.push(v[p].sc) ;
                p++ ;
            }
            if(pq.empty())
            {
                break ;
            }
            else
            {
                cur += pq.top() ;
                pq.pop() ;
            }
        }
        return cur ;
    }
};
