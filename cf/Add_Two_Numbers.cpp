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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0) ;
        ListNode* tail = dummy ;
        ll carry = 0 ;
        while(l1 != NULL || l2 != NULL || carry != 0)
        {
            ll s = carry ;
            if(l1 != NULL)
            {
                s += l1->val ;
                l1 = l1->next ;
            }
            if(l2 != NULL)
            {
                s += l2->val ;
                l2 = l2->next ;
            }
            ListNode* node = new ListNode(s % 10) ;
            tail->next = node ;
            tail = node ;
            carry = s / 10 ;
        }
        return dummy->next ;
    }
};
