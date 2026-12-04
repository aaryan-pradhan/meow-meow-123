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
class RandomizedSet {
    vector < int > v ;
    unordered_map < int , ll > pos ;
public:
    RandomizedSet() {
    }

    bool insert(int val) {
        if(pos.find(val) != pos.end())
        {
            return false ;
        }
        else
        {
            pos[val] = v.size() ;
            v.push_back(val) ;
            return true ;
        }
    }

    bool remove(int val) {
        if(pos.find(val) == pos.end())
        {
            return false ;
        }
        else
        {
            ll idx = pos[val] ;
            int last = v.back() ;
            v[idx] = last ;
            pos[last] = idx ;
            v.pop_back() ;
            pos.erase(val) ;
            return true ;
        }
    }

    int getRandom() {
        ll idx = rand() % v.size() ;
        return v[idx] ;
    }
};
