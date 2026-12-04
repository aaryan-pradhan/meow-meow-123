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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummy = new ListNode(0) ;
        dummy->next = head ;
        ListNode* before = dummy ;
        for(ll i = 1 ; i < left ; i++)
        {
            before = before->next ;
        }
        ListNode* first = before->next ;
        ListNode* prev = NULL ;
        ListNode* cur = first ;
        for(ll i = left ; i <= right ; i++)
        {
            ListNode* nxt = cur->next ;
            cur->next = prev ;
            prev = cur ;
            cur = nxt ;
        }
        before->next = prev ;
        first->next = cur ;
        return dummy->next ;
    }
};
