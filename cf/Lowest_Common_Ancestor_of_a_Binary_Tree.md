orz
236. Lowest Common Ancestor of a Binary Tree · LeetCode · Medium

Question:
given a binary tree and two of its nodes p and q, return their lowest common ancestor:
the lowest node that has both p and q as descendants (a node is a descendant of itself).
Example 1: root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 1 -> 3
Example 2: root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 4 -> 5   (5 is its own descendant)
Example 3: root = [1,2], p = 1, q = 2                         -> 1
Constraints: 2 <= number of nodes <= 10^5, -10^9 <= Node.val <= 10^9, all values distinct,
             p != q, p and q are both in the tree.

1. Mathematical statement
   anc(v) = { v, parent(v), parent(parent(v)), .. , root }.
   lca(a , b) = the deepest node in anc(a) and anc(b).

2. Brute force
   for every node v, run a dfs over its subtree and check whether both p and q are in it.
   keep the deepest such v. O(n^2) = 10^10. dead.

3. What the brute force wastes
   the common ancestors of p and q are only the nodes on the two paths p -> root and
   q -> root, and the brute force searches whole subtrees to find them.

4. Key breaking point
   the two paths a -> root and b -> root join at the lca and stay joined up to the root.
   lift the deeper one to the same depth first. then both are on the same level, and
   moving both up one step at a time, they meet for the first time exactly at the lca.
   this is my binary lifting LCA (Company Queries II) with jumps of 1 : one query only,
   so no up[][] table is needed, the parent array is enough.

5. Method
   step 1 : give every node an id 1 .. n and build g (tree template).
            node_a = id of p, node_b = id of q (scan ptr).
   step 2 : dfs(node , par , depth) stores d[node] and parent[node]. root : depth 0, parent 0.
   step 3 : if d[node_a] < d[node_b], swap them, so node_a is the deeper one.
            lift node_a to parent[node_a] until d[node_a] == d[node_b].
   step 4 : while node_a != node_b : node_a = parent[node_a], node_b = parent[node_b].
   step 5 : return ptr[node_a].

6. Why it works
   every common ancestor is an ancestor of b, so its depth is <= d[b] = k. after step 3 node_a is
   the ancestor of a at depth k, so anc(node_a) still holds every common ancestor.
   two nodes at the same depth have the same ancestor at depth j exactly when j <= depth(lca),
   so step 4 stops exactly at the lca.
   if b is an ancestor of a, step 3 already lands on b and step 4 does nothing.
   time O(n), space O(n) for the ids, g, d, parent and the recursion.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 2 : this stores depth and parent of node and of everything below it
step 1 : ids + g. reset every global, LeetCode keeps them between test cases
step 2 : depth and parent of every node
step 3 : node_a is the deeper one, lift it to the depth of node_b
step 4 : same depth now, climb together until they meet
step 5

Notes in the code:

```
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
```
- `vector < TreeNode* > ptr ;` : ptr[id] = the tree node with this id
- `vector < ll > lc , rc ;` : lc[id] / rc[id] = id of the left / right child, 0 means no child
- `vector < ll > d ;` : d[id] = depth of node id, the root has depth 0
- `vector < ll > parent ;` : parent[id] = id of the parent of id, 0 above the root
