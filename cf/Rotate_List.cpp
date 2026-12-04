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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0) ;
        dummy->next = head ;
        ListNode* last = dummy ;
        ll n = 0 ;
        while(last->next != NULL)
        {
            last = last->next ;
            n++ ;
        }
        if(n == 0)
        {
            return head ;
        }
        ll r = k % n ;
        if(r == 0)
        {
            return head ;
        }
        ListNode* newtail = dummy ;
        for(ll i = 0 ; i < n - r ; i++)
        {
            newtail = newtail->next ;
        }
        ListNode* newhead = newtail->next ;
        newtail->next = NULL ;
        last->next = head ;
        return newhead ;
    }
};
