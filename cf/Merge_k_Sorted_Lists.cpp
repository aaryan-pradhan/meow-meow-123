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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ll k = lists.size() ;
        priority_queue < pll , vector < pll > , greater < pll > > pq ;
        for(ll i = 0 ; i < k ; i++)
        {
            if(lists[i] != NULL)
            {
                pq.push(mp(lists[i]->val , i)) ;
            }
        }
        ListNode* dummy = new ListNode(0) ;
        ListNode* tail = dummy ;
        while(!pq.empty())
        {
            pll top = pq.top() ;
            pq.pop() ;
            ll i = top.sc ;
            ListNode* node = lists[i] ;
            lists[i] = node->next ;
            tail->next = node ;
            tail = node ;
            if(lists[i] != NULL)
            {
                pq.push(mp(lists[i]->val , i)) ;
            }
        }
        return dummy->next ;
    }
};
