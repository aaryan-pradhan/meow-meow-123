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
class Trie {
public:
    vector < vector < ll > > nxt ;
    vector < ll > endhere ;
    ll newnode()
    {
        nxt.push_back(vector < ll > (26 , 0)) ;
        endhere.push_back(0) ;
        return (ll)nxt.size() - 1 ;
    }
    ll walk(string& s)
    {
        ll node = 0 ;
        for(ll i = 0 ; i < (ll)s.size() ; i++)
        {
            ll c = s[i] - 'a' ;
            if(nxt[node][c] == 0)
            {
                return -1 ;
            }
            node = nxt[node][c] ;
        }
        return node ;
    }

    Trie() {
        newnode() ;
    }

    void insert(string word) {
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
        ll node = walk(word) ;
        if(node == -1)
        {
            return false ;
        }
        if(endhere[node] == 1)
        {
            return true ;
        }
        else
        {
            return false ;
        }
    }

    bool startsWith(string prefix) {
        ll node = walk(prefix) ;
        if(node == -1)
        {
            return false ;
        }
        else
        {
            return true ;
        }
    }
};
