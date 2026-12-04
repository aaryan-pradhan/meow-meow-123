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
    vector<int> twoSum(vector<int>& numbers, int target) {
        ll n = numbers.size() ;
        vector < int > ans ;
        ll l = 0 , r = n - 1 ;
        while(l < r)
        {
            ll sum = numbers[l] + numbers[r] ;
            if(sum == target)
            {
                ans.push_back(l + 1) ;
                ans.push_back(r + 1) ;
                return ans ;
            }
            else if(sum < target)
            {
                l++ ;
            }
            else
            {
                r-- ;
            }
        }
        return ans ;
    }
};
