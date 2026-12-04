orz
117. Populating Next Right Pointers in Each Node II · LeetCode · Medium

Question:
given a binary tree whose nodes have val, left, right and next, point every
next to the node right after it on the same level (left to right). the last
node of a level gets next = NULL. at the start every next is NULL. return root.
Example 1: root = [1,2,3,4,5,null,7] -> [1,#,2,3,#,4,5,7,#]   (# ends a level, read along next)
Example 2: root = []                 -> []
Constraints: 0 <= number of nodes <= 6000, -100 <= Node.val <= 100

1. Mathematical statement
   for every depth d, let v1 .. vk be the nodes at depth d from left to right.
   set next(vi) = v(i + 1) for i < k, and next(vk) = NULL.

2. Brute force
   for every node u, look at every node of the same depth and keep the closest one
   to the right of u (compare the root to node paths as strings, L < R).
   O(n^2 * h).

3. What the brute force wastes
   the answer for u is just the one after u in the left to right list of its level,
   and the brute force rebuilds that list for every node.

4. Key breaking point
   the ids from encode are preorder: node, then its whole left subtree, then its whole right subtree.
   two different nodes x, y on the same level are not ancestors of each other. if x is left of y,
   they split at some node z with x under left(z) and y under right(z), and all of left(z)
   gets its ids before right(z). so on one level, left to right = increasing id.
   walk the ids 1 .. n once and keep last[d] = the last id seen at depth d: a new id at
   depth d is exactly the next of last[d].

5. Method
   step 1 : give every node an id 1 .. n and build g (tree template, Node in place of TreeNode).
            empty tree -> return root (NULL).
   step 2 : dfs(node , par , depth) stores d[node], the root has depth 0.
   step 3 : for id = 1 .. n in increasing order : if last[d[id]] != 0,
            ptr[last[d[id]]]->next = ptr[id]. then last[d[id]] = id.
   step 4 : the last node of every level keeps next = NULL (as given). return root.

6. Why it works
   on every level, increasing id is left to right (the key breaking point), so
   step 3 links every pair of neighbours on the level, and nothing else.
   time O(n), space O(n) for the ids, g, d, last and the recursion.
---- tree template (TEMPLATES.md, Node in place of TreeNode) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 2 : this stores the depth of node and of everything below it
step 1 : ids + g. reset every global, LeetCode keeps them between test cases
step 2 : depth of every node
step 3 : on each level, increasing id = left to right
step 4

Notes in the code:

```
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/
```
- `vector < Node* > ptr ;` : ptr[id] = the tree node with this id
- `vector < ll > lc , rc ;` : lc[id] / rc[id] = id of the left / right child, 0 means no child
- `vector < ll > d ;` : d[id] = depth of node id, the root has depth 0
- `return root ;` : empty tree
- `vector < ll > last(n + 1 , 0) ;` : last[depth] = last id seen at this depth, 0 = none yet
