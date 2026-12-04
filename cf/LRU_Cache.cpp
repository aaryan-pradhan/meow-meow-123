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
struct CacheNode
{
    ll key ;
    ll val ;
    CacheNode* prev ;
    CacheNode* next ;
    CacheNode(ll k , ll v)
    {
        key = k ;
        val = v ;
        prev = NULL ;
        next = NULL ;
    }
};
void unlink(CacheNode* node)
{
    node->prev->next = node->next ;
    node->next->prev = node->prev ;
}
void pushfront(CacheNode* head , CacheNode* node)
{
    node->prev = head ;
    node->next = head->next ;
    head->next->prev = node ;
    head->next = node ;
}
class LRUCache {
public:
    ll cap ;
    CacheNode* head ;
    CacheNode* tail ;
    unordered_map < ll , CacheNode* > pos ;

    LRUCache(int capacity) {
        cap = capacity ;
        head = new CacheNode(-1 , -1) ;
        tail = new CacheNode(-1 , -1) ;
        head->next = tail ;
        tail->prev = head ;
        pos.clear() ;
    }

    int get(int key) {
        if(pos.find(key) == pos.end())
        {
            return -1 ;
        }
        CacheNode* node = pos[key] ;
        unlink(node) ;
        pushfront(head , node) ;
        return (int)node->val ;
    }

    void put(int key, int value) {
        if(pos.find(key) != pos.end())
        {
            CacheNode* node = pos[key] ;
            node->val = value ;
            unlink(node) ;
            pushfront(head , node) ;
            return ;
        }
        if((ll)pos.size() == cap)
        {
            CacheNode* oldest = tail->prev ;
            unlink(oldest) ;
            pos.erase(oldest->key) ;
            delete oldest ;
        }
        CacheNode* node = new CacheNode(key , value) ;
        pushfront(head , node) ;
        pos[key] = node ;
    }
};
