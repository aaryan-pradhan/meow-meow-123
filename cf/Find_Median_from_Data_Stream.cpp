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
class MedianFinder {
public:
    priority_queue < ll > lo ;
    priority_queue < ll , vector < ll > , greater < ll > > hi ;
    MedianFinder() {
    }

    void addNum(int num) {
        lo.push(num) ;
        hi.push(lo.top()) ;
        lo.pop() ;
        if(hi.size() > lo.size())
        {
            lo.push(hi.top()) ;
            hi.pop() ;
        }
    }

    double findMedian() {
        if(lo.size() > hi.size())
        {
            return lo.top() ;
        }
        else
        {
            return (lo.top() + hi.top()) / 2.0 ;
        }
    }
};
