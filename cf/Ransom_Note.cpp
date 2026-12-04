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
    bool canConstruct(string ransomNote, string magazine) {
        ll n = ransomNote.size() ;
        ll m = magazine.size() ;
        vector < ll > cnt(26 , 0) ;
        for(ll i = 0 ; i < m ; i++)
        {
            cnt[magazine[i] - 'a']++ ;
        }
        for(ll i = 0 ; i < n ; i++)
        {
            cnt[ransomNote[i] - 'a']-- ;
            if(cnt[ransomNote[i] - 'a'] < 0)
            {
                return false ;
            }
            else
            {
                continue ;
            }
        }
        return true ;
    }
};
