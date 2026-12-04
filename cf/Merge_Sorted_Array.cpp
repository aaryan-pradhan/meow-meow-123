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
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        ll i = m - 1 ;
        ll j = n - 1 ;
        ll k = m + n - 1 ;
        while(j >= 0)
        {
            if(i >= 0 && nums1[i] > nums2[j])
            {
                nums1[k] = nums1[i] ;
                i-- ;
            }
            else
            {
                nums1[k] = nums2[j] ;
                j-- ;
            }
            k-- ;
        }
    }
};
