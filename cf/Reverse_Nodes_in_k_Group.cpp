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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0) ;
        dummy->next = head ;
        ListNode* before = dummy ;
        while(true)
        {
            ListNode* walk = before ;
            ll cnt = 0 ;
            while(cnt < k && walk->next != NULL)
            {
                walk = walk->next ;
                cnt++ ;
            }
            if(cnt < k)
            {
                break ;
            }
            ListNode* first = before->next ;
            ListNode* prev = NULL ;
            ListNode* cur = first ;
            for(ll i = 0 ; i < k ; i++)
            {
                ListNode* nxt = cur->next ;
                cur->next = prev ;
                prev = cur ;
                cur = nxt ;
            }
            before->next = prev ;
            first->next = cur ;
            before = first ;
        }
        return dummy->next ;
    }
};
