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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0) ;
        dummy->next = head ;
        ListNode* front = dummy ;
        for(ll i = 0 ; i < n ; i++)
        {
            front = front->next ;
        }
        ListNode* back = dummy ;
        while(front->next != NULL)
        {
            front = front->next ;
            back = back->next ;
        }
        back->next = back->next->next ;
        return dummy->next ;
    }
};
