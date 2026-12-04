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
ListNode* cut(ListNode* start , ll k)
{
    ListNode* cur = start ;
    for(ll i = 1 ; i < k && cur != NULL ; i++)
    {
        cur = cur->next ;
    }
    if(cur == NULL)
    {
        return NULL ;
    }
    ListNode* rest = cur->next ;
    cur->next = NULL ;
    return rest ;
}
ListNode* merge(ListNode* a , ListNode* b)
{
    ListNode start(0) ;
    ListNode* tail = &start ;
    while(a != NULL && b != NULL)
    {
        if(a->val <= b->val)
        {
            tail->next = a ;
            tail = a ;
            a = a->next ;
        }
        else
        {
            tail->next = b ;
            tail = b ;
            b = b->next ;
        }
    }
    if(a != NULL)
    {
        tail->next = a ;
    }
    else
    {
        tail->next = b ;
    }
    return start.next ;
}
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        ll n = 0 ;
        ListNode* walk = head ;
        while(walk != NULL)
        {
            n++ ;
            walk = walk->next ;
        }
        ListNode* dummy = new ListNode(0) ;
        dummy->next = head ;
        for(ll w = 1 ; w < n ; w *= 2)
        {
            ListNode* tail = dummy ;
            ListNode* cur = dummy->next ;
            while(cur != NULL)
            {
                ListNode* left = cur ;
                ListNode* right = cut(left , w) ;
                cur = cut(right , w) ;
                tail->next = merge(left , right) ;
                while(tail->next != NULL)
                {
                    tail = tail->next ;
                }
            }
        }
        return dummy->next ;
    }
};
