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
class WordDictionary {
public:
    vector < vector < ll > > nxt ;
    vector < ll > endhere ;
    ll newnode()
    {
        nxt.push_back(vector < ll > (26 , 0)) ;
        endhere.push_back(0) ;
        return (ll)nxt.size() - 1 ;
    }
    bool rec(ll node , ll i , string& p)
    {
        if(i == (ll)p.size())
        {
            if(endhere[node] == 1)
            {
                return true ;
            }
            else
            {
                return false ;
            }
        }
        if(p[i] == '.')
        {
            for(ll c = 0 ; c < 26 ; c++)
            {
                if(nxt[node][c] == 0)
                {
                    continue ;
                }
                if(rec(nxt[node][c] , i + 1 , p))
                {
                    return true ;
                }
            }
            return false ;
        }
        else
        {
            ll c = p[i] - 'a' ;
            if(nxt[node][c] == 0)
            {
                return false ;
            }
            return rec(nxt[node][c] , i + 1 , p) ;
        }
    }

    WordDictionary() {
        newnode() ;
    }

    void addWord(string word) {
        ll node = 0 ;
        for(ll i = 0 ; i < (ll)word.size() ; i++)
        {
            ll c = word[i] - 'a' ;
            if(nxt[node][c] == 0)
            {
                ll id = newnode() ;
                nxt[node][c] = id ;
            }
            node = nxt[node][c] ;
        }
        endhere[node] = 1 ;
    }

    bool search(string word) {
        return rec(0 , 0 , word) ;
    }
};
