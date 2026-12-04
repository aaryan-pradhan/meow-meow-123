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
    bool hasCycle(ListNode *head) {
        ListNode* slow = head ;
        ListNode* fast = head ;
        while(fast != NULL && fast->next != NULL)
        {
            slow = slow->next ;
            fast = fast->next->next ;
            if(slow == fast)
            {
                return true ;
            }
        }
        return false ;
    }
};
