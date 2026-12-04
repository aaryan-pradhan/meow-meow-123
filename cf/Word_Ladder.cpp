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
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        map < string , ll > id ;
        vector < string > w ;
        id[beginWord] = 0 ;
        w.push_back(beginWord) ;
        for(auto s : wordList)
        {
            if(id.find(s) == id.end())
            {
                id[s] = w.size() ;
                w.push_back(s) ;
            }
        }
        ll n = w.size() ;
        vector < vector < ll > > g(n) ;
        for(ll i = 0 ; i < n ; i++)
        {
            for(ll pos = 0 ; pos < (ll)w[i].size() ; pos++)
            {
                for(char ch = 'a' ; ch <= 'z' ; ch++)
                {
                    if(ch == w[i][pos])
                    {
                        continue ;
                    }
                    string t = w[i] ;
                    t[pos] = ch ;
                    if(id.find(t) != id.end())
                    {
                        g[i].push_back(id[t]) ;
                    }
                }
            }
        }
        vector < ll > dist(n , -1) ;
        queue < ll > q ;
        q.push(0) ;
        dist[0] = 0 ;
        while(!q.empty())
        {
            ll node = q.front() ;
            q.pop() ;
            for(auto child : g[node])
            {
                if(dist[child] == -1)
                {
                    dist[child] = dist[node] + 1 ;
                    q.push(child) ;
                }
            }
        }
        if(id.find(endWord) == id.end() || dist[id[endWord]] == -1)
        {
            return 0 ;
        }
        else
        {
            return dist[id[endWord]] + 1 ;
        }
    }
};
