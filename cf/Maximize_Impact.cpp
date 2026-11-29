// orz
// Maximize Impact · HackerRank · D.E. Shaw OA Q3
//
// Question:
// m microservices; enabling service j costs 2^deploymentTier[j] compute credits and adds
// impactScore[j]. enable any subset whose total cost is <= computeBudget (a long).
// return the maximum total impact.
// Example: deploymentTier = [0, 1, 1, 2, 3, 0], impactScore = [4, 9, 6, 13, 20, 5],
//          computeBudget = 11 -> 37 (services 0, 1, 2, 3, 5: cost 10, impact 37)
//
// 1. Mathematical statement
//    w[j] = 2^deploymentTier[j]. pick S with sum of w[j] over S <= B, maximize sum of impactScore[j].
//
// 2. Brute force
//    all 2^m subsets: O(2^m * m), dead past m = 20.
//    0/1 knapsack dp over the budget: O(m * B), dead because B is up to 10^18.
//
// 3. What the brute force wastes
//    the dp visits every budget 0 .. B, but every cost is one power of 2,
//    so only the bits of B matter: about 63 levels, not 10^18 budgets.
//
// 4. Key breaking point
//    shrink the constraints: if every cost were 1, take the B best items (sort descending, greedy).
//    two items of cost 2^t cost the same as one item of cost 2^(t + 1), so after level t
//    pair the leftovers into packages and send them one level up (package-merge).
//
// 5. Method
//    step 1 : c[t] = the impacts of the services of tier t (tiers >= 63 never fit, drop them).
//    step 2 : for t = 0 .. 62: sort c[t] descending.
//    step 3 :         if bit t of B is set, the budget has one free unit of 2^t: take c[t][0].
//    step 4 :         pair the rest in order, (c[t][i] + c[t][i + 1]), and push each sum into c[t + 1].
//    step 5 :         a single leftover goes up alone into c[t + 1]. return ans.
//
// 6. Why it works
//    units of 2^t can only fill bit t of B on their own; anything more joins in pairs as 2^(t + 1).
//    at every level it is the all-costs-equal case, where taking the best first is optimal, and
//    pairing best with next best gives the best packages for the level above.
//    checked against the 2^m brute force on 2000 random inputs. time O(m log m + 63), space O(m).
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
long maximizeImpact(vector<int> deploymentTier, vector<int> impactScore, long computeBudget) {
    // step 1
    vector < vector < ll > > c(64) ;
    for(ll j = 0 ; j < deploymentTier.size() ; j++)
    {
        if(deploymentTier[j] < 63)
        {
            c[deploymentTier[j]].push_back(impactScore[j]) ;
        }
    }
    ll ans = 0 ;
    for(ll t = 0 ; t < 63 ; t++)
    {
        // step 2
        sort(c[t].rbegin() , c[t].rend()) ;
        ll k = c[t].size() , i = 0 ;
        // step 3
        if((computeBudget >> t & 1) && k > 0)
        {
            ans += c[t][0] ;
            i = 1 ;
        }
        // step 4
        while(i + 1 < k)
        {
            c[t + 1].push_back(c[t][i] + c[t][i + 1]) ;
            i += 2 ;
        }
        // step 5
        if(i < k)
        {
            c[t + 1].push_back(c[t][i]) ;
        }
    }
    return ans ;
}
