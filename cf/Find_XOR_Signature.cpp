// orz
// Find XOR Signature · HackerRank · D.E. Shaw OA Q1
//
// Question:
// m slots numbered 1 .. m and n tasks; task i occupies every slot from startTime[i] to
// endTime[i], both inclusive. F(x) = the number of tasks occupying slot x.
// return F(1) ^ F(2) ^ ... ^ F(m).
// Example: n = 3, startTime = [1, 1, 2], endTime = [1, 3, 4], m = 4
//          F = 2, 2, 2, 1 -> 2 ^ 2 ^ 2 ^ 1 = 3
//
// 1. Mathematical statement
//    F(x) = #{ i : startTime[i] <= x <= endTime[i] } for x in 1 .. m.
//    answer = XOR of F(x) over x = 1 .. m.
//
// 2. Brute force
//    for every task add 1 to every slot it covers, then XOR the slots.
//    O(n * m) -> with n, m up to 10^5 that is 10^10. too slow.
//
// 3. What the brute force wastes
//    it writes +1 into every slot of a range, but a range only changes the count at its two ends:
//    the count goes up by 1 when we enter startTime[i] and down by 1 after endTime[i].
//
// 4. Key breaking point
//    difference array: d[startTime[i]] += 1, d[endTime[i] + 1] -= 1.
//    then F(x) = d[1] + d[2] + ... + d[x], a running prefix sum.
//
// 5. Method
//    step 1 : d of size m + 2, all 0.
//    step 2 : for every task, d[startTime[i]]++ and d[endTime[i] + 1]--.
//    step 3 : walk x = 1 .. m keeping f = running sum of d, so f = F(x).
//    step 4 : ans ^= f at every x. return ans.
//
// 6. Why it works
//    a task adds +1 to the running sum from startTime[i] on and its -1 cancels it right after
//    endTime[i], so the running sum at x counts exactly the tasks covering x.
//    time O(n + m), space O(m).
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
int findXORSignature(vector<int> startTime, vector<int> endTime, int m) {
    // step 1
    vector < ll > d(m + 2 , 0) ;
    // step 2
    for(ll i = 0 ; i < startTime.size() ; i++)
    {
        d[startTime[i]]++ ;
        d[endTime[i] + 1]-- ;
    }
    // step 3
    ll f = 0 , ans = 0 ;
    for(ll x = 1 ; x <= m ; x++)
    {
        f += d[x] ;
        // step 4
        ans ^= f ;
    }
    return ans ;
}
