orz
103. Binary Tree Zigzag Level Order Traversal · LeetCode · Medium

Question:
given the root of a binary tree, return the zigzag level order traversal of
its nodes' values: the first level from left to right, the next level from
right to left, then left to right again, and so on alternating.
Example 1: root = [3,9,20,null,null,15,7] -> [[3],[20,9],[15,7]]
Example 2: root = [1]                     -> [[1]]
Example 3: root = []                      -> []
Constraints: 0 <= number of nodes <= 2000, -100 <= Node.val <= 100

1. Mathematical statement
   depth(v) = number of edges from the root to v.
   ans[d] = the values of all v with depth d, left to right when d is even,
   right to left when d is odd, for d = 0, 1, ..

2. Brute force
   for every depth d, walk the whole tree (left before right for even d,
   right before left for odd d) and collect the nodes of depth d.
   up to n depths, O(n) per walk = O(n^2).

3. What the brute force wastes
   every walk visits every node and then throws away all the nodes that are
   not at its one depth.

4. Key breaking point
   the zigzag rows are the plain level order rows (102), with every odd row
   read backwards. so: my BFS fills every row left to right, then reverse the
   odd rows. reversing a row costs its length, so all of it is O(n).

5. Method
   step 1 : give every node an id 1 .. n and build g (tree template). empty tree -> [].
   step 2 : bfs from the root with my queue. lvl[child] = lvl[node] + 1,
            lvl = -1 means not visited yet (marked when pushed).
   step 3 : when node is popped: if lvl[node] == ans.size() open a new row,
            then push its value into ans[lvl[node]]. every row is now left to right.
   step 4 : reverse every odd row (d = 1, 3, 5, ..), so it reads right to left.
   step 5 : return ans.

6. Why it works
   encode gives a parent a smaller id than its children, so buildg fills
   g[node] as (parent, left child, right child): left is pushed before right.
   BFS pops level d before level d + 1, and level d left to right means its
   children are pushed left to right, so after step 3 row d is level d left to right.
   step 4 turns exactly the odd rows around, which is the zigzag.
   time O(n), space O(n) for the ids, g, lvl and the queue.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 1 : ids + g. reset every global, LeetCode keeps them between test cases
step 2 : bfs from the root, lvl = -1 means not visited
step 3 : node goes at the end of the row of its level
step 4 : odd rows are read right to left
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
