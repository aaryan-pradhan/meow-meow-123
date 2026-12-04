orz
112. Path Sum · LeetCode · Easy

Question:
given the root of a binary tree and an integer targetSum, return true if the tree
has a root-to-leaf path whose values add up to targetSum. a leaf is a node with no children.
Example 1: root = [5,4,8,11,null,13,4,7,2,null,null,null,1], targetSum = 22 -> true   (5 -> 4 -> 11 -> 2)
Example 2: root = [1,2,3], targetSum = 5                                    -> false
Example 3: root = [], targetSum = 0                                         -> false  (no path at all)
Constraints: 0 <= number of nodes <= 5000, -1000 <= Node.val <= 1000, -1000 <= targetSum <= 1000

1. Mathematical statement
   is there a leaf v with (sum of w(u) over u on the path root -> v) = targetSum ?

2. Brute force
   for every leaf, walk up to the root adding the values. O(n * h).

3. What the brute force wastes
   leaves under the same node add up the same top part of the path again.

4. Key breaking point
   sum(root -> child) = sum(root -> node) + w(child). carry the sum down as a dfs
   parameter, exactly like depth in my dfs(node , par , depth).
   a leaf in g = a node whose only neighbour is par, so no child call happens.

5. Method
   step 1 : give every node an id 1 .. n and build g (tree template). empty tree -> false.
   step 2 : dfs(node , par , sum) with sum = sum above node. sum += w(node) is root .. node.
   step 3 : count the children while going down. children == 0 means node is a leaf:
            if sum == targetSum, found = true.
   step 4 : return found.

6. Why it works
   every root to leaf path is one branch of the dfs and arrives at its leaf with its
   exact sum. |sum| <= 5000 * 1000, no overflow.
   time O(n), space O(n) for the ids, g and the recursion.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 2 : now sum = sum of the values from the root down to node
step 3 : no children means node is a leaf, the path root -> node is complete
step 1 : ids + g. reset every global, LeetCode keeps them between test cases
step 2 : nothing above the root, sum starts at 0
step 4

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
- `return false ;` : empty tree has no root-to-leaf path
