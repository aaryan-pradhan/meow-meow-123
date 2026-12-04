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
    Node* copyRandomList(Node* head) {
        Node* cur = head ;
        while(cur != NULL)
        {
            Node* copy = new Node(cur->val) ;
            copy->next = cur->next ;
            cur->next = copy ;
            cur = copy->next ;
        }
        cur = head ;
        while(cur != NULL)
        {
            Node* copy = cur->next ;
            if(cur->random == NULL)
            {
                copy->random = NULL ;
            }
            else
            {
                copy->random = cur->random->next ;
            }
            cur = copy->next ;
        }
        Node* dummy = new Node(0) ;
        Node* tail = dummy ;
        cur = head ;
        while(cur != NULL)
        {
            Node* copy = cur->next ;
            cur->next = copy->next ;
            tail->next = copy ;
            tail = copy ;
            cur = cur->next ;
        }
        return dummy->next ;
    }
};
