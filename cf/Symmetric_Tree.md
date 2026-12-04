orz
101. Symmetric Tree · LeetCode · Easy

Question:
given the root of a binary tree, check whether it is a mirror of itself
(symmetric around its center).
Example 1: root = [1,2,2,3,4,4,3]       -> true
Example 2: root = [1,2,2,null,3,null,3] -> false
Constraints: 1 <= number of nodes <= 1000, -100 <= Node.val <= 100

1. Mathematical statement
   mirror(a , b) is true when both are empty, or both are non-empty with val(a) = val(b),
   mirror(left(a) , right(b)) and mirror(right(a) , left(b)).
   answer = mirror(left(root) , right(root)).

2. Brute force
   make an inverted copy of the tree (Invert Binary Tree), then run Same Tree on
   the tree and its copy. O(n), but n new nodes and two extra passes.

3. What the brute force wastes
   the copy. the mirror image of the left half is only needed to be compared with
   the right half, and that comparison can look at the two halves directly.

4. Key breaking point
   symmetric <=> the left subtree is the mirror of the right subtree.
   walk a PAIR (a , b) down together: the outside pair (left of a , right of b) and the
   inside pair (right of a , left of b) must be mirrors again. left vs right matters,
   so this walks lc / rc of the ids, not g.

5. Method
   step 1 : give every node an id (tree template, no g here).
   step 2 : mirror(a , b) : both 0 (empty) -> true.
   step 3 : only one of them 0, or ptr[a]->val != ptr[b]->val -> false.
   step 4 : else mirror(lc[a] , rc[b]) and mirror(rc[a] , lc[b]).
   step 5 : answer = mirror(lc[root] , rc[root]).

6. Why it works
   step 2 - 4 are the mathematical statement word for word, and every call moves both
   a and b one level down, so it ends. every node is in at most one call.
   time O(n), space O(n) for the ids and the recursion.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
this returns true if the subtree of id a is the mirror image of the subtree of id b
step 2 : both empty
step 3 : only one empty, or different values
step 4 : outside pair and inside pair
step 1 : ids. reset every global, LeetCode keeps them between test cases
step 5 : the two halves must mirror each other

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
