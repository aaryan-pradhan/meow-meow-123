// orz
// Find Kth Minimum Latency · HackerRank · D.E. Shaw OA Q2
//
// Question:
// latency[0 .. n - 1] and integers m, k. for every window of m contiguous calls,
// left to right, return the k-th smallest latency in that window.
// Example: k = 2, m = 3, latency = [1, 3, 2, 1] -> windows [1,3,2], [3,2,1] -> [2, 2]
// Constraints: 1 <= k <= m <= n <= 3 * 10^5, 1 <= latency[i] <= 10^9.
//
// 1. Mathematical statement
//    for every i in 0 .. n - m, sort latency[i .. i + m - 1] into c and output c[k - 1].
//
// 2. Brute force
//    sort every window. O((n - m + 1) * m log m) -> with m = n / 2 that is about 10^10. too slow.
//
// 3. What the brute force wastes
//    two neighbouring windows share m - 1 values: one value leaves, one enters.
//    the brute force throws the sorted window away and sorts it again from scratch.
//
// 4. Key breaking point
//    same idea as Find Median from Data Stream, with the cut at k instead of the middle:
//    lo = the k smallest values of the window (a multiset, its biggest = *lo.rbegin()),
//    hi = the other m - k values (a multiset, its smallest = *hi.begin()).
//    keep two rules: every value in lo <= every value in hi, and lo.size() = k once the
//    window is full. then the k-th smallest is *lo.rbegin().
//    multiset, not priority_queue, because the value leaving the window must be erased.
//
// 5. Method
//    step 1 : lo and hi, two empty multisets.
//    step 2 : for i = 0 .. n - 1: insert latency[i] into lo, then move lo's biggest into hi.
//             only lo's biggest moves up, so every value in lo is still <= every value in hi.
//    step 3 : if i >= m, latency[i - m] leaves: if it is <= *lo.rbegin() erase one copy from lo,
//             else erase one copy from hi.
//    step 4 : while lo.size() < k and hi is not empty, move hi's smallest into lo.
//    step 5 : if i >= m - 1, the window is full: push *lo.rbegin() into ans.
//
// 6. Why it works
//    steps 2 and 4 only ever move lo's biggest up or hi's smallest down, so the order rule holds.
//    a leaving value <= lo's biggest must be in lo (if it sat in hi it would break the order rule).
//    step 4 refills lo to exactly k, so lo is the k smallest of the window and its top is the answer.
//    time O(n log m), space O(m).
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
vector<int> findKthMinimumLatency(int k, int m, vector<int> latency) {
    // step 1
    multiset < ll > lo , hi ;
    vector < int > ans ;
    ll n = latency.size() ;
    for(ll i = 0 ; i < n ; i++)
    {
        // step 2
        lo.insert(latency[i]) ;
        hi.insert(*lo.rbegin()) ;
        lo.erase(prev(lo.end())) ;
        // step 3
        if(i >= m)
        {
            ll y = latency[i - m] ;
            if(!lo.empty() && y <= *lo.rbegin())
            {
                lo.erase(lo.find(y)) ;
            }
            else
            {
                hi.erase(hi.find(y)) ;
            }
        }
        // step 4
        while(lo.size() < k && !hi.empty())
        {
            lo.insert(*hi.begin()) ;
            hi.erase(hi.begin()) ;
        }
        // step 5
        if(i >= m - 1)
        {
            ans.push_back(*lo.rbegin()) ;
        }
    }
    return ans ;
}
