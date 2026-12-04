orz
530. Minimum Absolute Difference in BST · LeetCode · Easy

Question:
given the root of a binary search tree, return the minimum absolute
difference between the values of any two different nodes in the tree.
Example 1: root = [4,2,6,1,3]              -> 1
Example 2: root = [1,0,48,null,null,12,49] -> 1
Constraints: 2 <= number of nodes <= 10^4, 0 <= Node.val <= 10^5

1. Mathematical statement
   minimise |val(u) - val(v)| over every pair of different nodes u != v.

2. Brute force
   try every pair of nodes. n * (n - 1) / 2 pairs, n = 10^4 gives 5 * 10^7.
   passes, but it never uses that the tree is a BST.

3. What the brute force wastes
   once the values are sorted, a pair far apart in the sorted order can never
   beat a pair of neighbours between them. almost every pair is hopeless.

4. Key breaking point
   the inorder walk of a BST (left subtree, node, right subtree) lists the values
   in sorted order. and in a sorted list the closest pair is always two neighbours.
   so the answer is min(inord[i] - inord[i - 1]) over neighbours: a linear scan.

5. Method
   step 1 : give every node an id 1 .. n with lc / rc (tree template).
            left vs right matters here, so I walk lc / rc. g is not needed.
   step 2 : inorder(id): inorder(lc[id]), push val, inorder(rc[id]). id 0 = no node, return.
   step 3 : ans = min over i of inord[i] - inord[i - 1]. ans starts at INF.
   step 4 : return ans.

6. Why it works
   BST: everything in the left subtree < node < everything in the right subtree, so by
   induction on the subtree size, the inorder list of every subtree is sorted.
   for sorted a and i < j: a[j] - a[i] >= a[i + 1] - a[i], so some neighbour pair
   is at least as close as any pair. the scan sees every neighbour pair.
   time O(n), space O(n) for the ids, inord and the recursion.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
this pushes the values of the subtree of id into inord, from smallest to largest
step 1 : ids + lc / rc. reset every global, LeetCode keeps them between test cases
step 2 : sorted values
step 3 : closest pair is two neighbours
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
- `vector < ll > inord ;` : this stores the values in inorder, which is sorted for a BST
