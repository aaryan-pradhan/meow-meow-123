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
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        ll n1 = nums1.size() ;
        ll n2 = nums2.size() ;
        vector < vector < int > > ans ;
        priority_queue < pair < ll , pll > , vector < pair < ll , pll > > , greater < pair < ll , pll > > > pq ;
        for(ll i = 0 ; i < min(n1 , (ll)k) ; i++)
        {
            ll sum = (ll)nums1[i] + nums2[0] ;
            pq.push({sum , {i , 0}}) ;
        }
        for(ll cnt = 0 ; cnt < k ; cnt++)
        {
            pair < ll , pll > top = pq.top() ;
            pq.pop() ;
            ll i = top.sc.fr ;
            ll j = top.sc.sc ;
            ans.push_back({nums1[i] , nums2[j]}) ;
            if(j + 1 < n2)
            {
                ll sum = (ll)nums1[i] + nums2[j + 1] ;
                pq.push({sum , {i , j + 1}}) ;
            }
            else
            {
                continue ;
            }
        }
        return ans ;
    }
};
