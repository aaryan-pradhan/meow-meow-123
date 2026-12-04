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
    ListNode* partition(ListNode* head, int x) {
        ListNode* small = new ListNode(0) ;
        ListNode* big = new ListNode(0) ;
        ListNode* stail = small ;
        ListNode* btail = big ;
        ListNode* cur = head ;
        while(cur != NULL)
        {
            if(cur->val < x)
            {
                stail->next = cur ;
                stail = cur ;
            }
            else
            {
                btail->next = cur ;
                btail = cur ;
            }
            cur = cur->next ;
        }
        btail->next = NULL ;
        stail->next = big->next ;
        return small->next ;
    }
};
