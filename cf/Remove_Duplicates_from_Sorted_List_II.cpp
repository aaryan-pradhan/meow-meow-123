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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0) ;
        ListNode* tail = dummy ;
        ListNode* cur = head ;
        while(cur != NULL)
        {
            ListNode* end = cur ;
            while(end->next != NULL && end->next->val == cur->val)
            {
                end = end->next ;
            }
            if(end == cur)
            {
                tail->next = cur ;
                tail = cur ;
            }
            cur = end->next ;
        }
        tail->next = NULL ;
        return dummy->next ;
    }
};
