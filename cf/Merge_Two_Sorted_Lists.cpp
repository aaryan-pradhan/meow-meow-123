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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy = new ListNode(0) ;
        ListNode* tail = dummy ;
        while(list1 != NULL && list2 != NULL)
        {
            if(list1->val <= list2->val)
            {
                tail->next = list1 ;
                tail = list1 ;
                list1 = list1->next ;
            }
            else
            {
                tail->next = list2 ;
                tail = list2 ;
                list2 = list2->next ;
            }
        }
        if(list1 != NULL)
        {
            tail->next = list1 ;
        }
        else
        {
            tail->next = list2 ;
        }
        return dummy->next ;
    }
};
