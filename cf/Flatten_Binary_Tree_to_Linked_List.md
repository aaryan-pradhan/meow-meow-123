orz
114. Flatten Binary Tree to Linked List · LeetCode · Medium

Question:
given the root of a binary tree, flatten it into a "linked list" in place:
the same nodes, right is the next pointer, left is always NULL, and the
order of the list is the preorder of the tree.
Example 1: root = [1,2,5,3,4,null,6] -> [1,null,2,null,3,null,4,null,5,null,6]
Example 2: root = []                 -> []
Example 3: root = [0]                -> [0]
Constraints: 0 <= number of nodes <= 2000, -100 <= Node.val <= 100

1. Mathematical statement
   let v1 .. vn be the nodes in preorder. set right(vi) = v(i + 1), right(vn) = NULL
   and left(vi) = NULL for every i, without making new nodes.

2. Brute force
   repeat : find the first node in preorder that still has a left child, walk to the last
   node of that left subtree, hang the right subtree there, move the left subtree to the right.
   every round starts again from the root : O(n^2).

3. What the brute force wastes
   every round walks the tree again to find a preorder that never changes.

4. Key breaking point
   the preorder is fixed before I change anything, and encode already numbers the nodes
   in preorder (node, then its left subtree, then its right subtree). so ptr[1] .. ptr[n]
   IS the list, and the whole job is rewiring ptr[id]->right = ptr[id + 1].

5. Method
   step 1 : give every node an id (tree template, no g here). ptr[id] = the id-th node in preorder.
   step 2 : ptr[n + 1] = NULL, so the last node gets right = NULL like every other.
   step 3 : for id = 1 .. n : ptr[id]->left = NULL, ptr[id]->right = ptr[id + 1].
            (empty tree : n = 0, nothing to do)

6. Why it works
   encode visits node, left subtree, right subtree, which is preorder, so ptr is the list order.
   every id was given before the first pointer changed, so the rewiring can't spoil the walk.
   time O(n), space O(n) for the ids.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 1 : ids in preorder. reset every global, LeetCode keeps them between test cases
step 2 : ptr[n + 1] = NULL ends the list
step 3 : chain ptr[1] .. ptr[n] through right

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
