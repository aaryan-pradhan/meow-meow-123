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
class MinStack {
public:
    vector < pll > st ;
    MinStack() {
        st.clear() ;
    }

    void push(int val) {
        ll mn = val ;
        if(!st.empty())
        {
            mn = min(mn , st.back().sc) ;
        }
        st.push_back({val , mn}) ;
    }

    void pop() {
        st.pop_back() ;
    }

    int top() {
        return st.back().fr ;
    }

    int getMin() {
        return st.back().sc ;
    }
};
