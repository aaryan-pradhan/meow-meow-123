orz
199. Binary Tree Right Side View · LeetCode · Medium

Question:
given the root of a binary tree, imagine yourself standing on the right side
of it. return the values of the nodes you can see, ordered from top to bottom.
Example 1: root = [1,2,3,null,5,null,4]       -> [1,3,4]
Example 2: root = [1,2,3,4,null,null,null,5]  -> [1,3,4,5]
Example 3: root = [1,null,3]                  -> [1,3]
Example 4: root = []                          -> []
Constraints: 0 <= number of nodes <= 100, -100 <= Node.val <= 100

1. Mathematical statement
   depth(v) = number of edges from the root to v.
   for every depth d = 0, 1, .. that has a node, output the value of the
   rightmost node with depth d.

2. Brute force
   for every depth d, walk the whole tree left before right and keep the last
   node of depth d that the walk meets.
   up to n depths, O(n) per walk = O(n^2). passes n = 100, but it is n walks of one tree.

3. What the brute force wastes
   every walk visits every node and then throws away all the nodes that are
   not at its one depth.

4. Key breaking point
   my BFS from the root pops the nodes level by level, and inside one level
   from left to right. so the rightmost node of a level is simply the LAST node
   popped with that level. one BFS answers every level at once.

5. Method
   step 1 : give every node an id 1 .. n and build g (tree template). empty tree -> [].
   step 2 : bfs from the root with my queue. lvl[child] = lvl[node] + 1,
            lvl = -1 means not visited yet (marked when pushed).
   step 3 : when node is popped: if lvl[node] == ans.size() it is the first node of a
            new level, push its value. else overwrite ans[lvl[node]].
            the last write on each level is the rightmost node.
   step 4 : return ans.

6. Why it works
   encode gives a parent a smaller id than its children, so buildg fills
   g[node] as (parent, left child, right child): left is pushed before right.
   BFS pops level d before level d + 1. and if level d is popped left to right,
   the children of a left node are pushed before the children of a node to its
   right, so level d + 1 is also popped left to right. so the last pop of a level
   is its rightmost node, and step 3 keeps exactly that one.
   time O(n), space O(n) for the ids, g, lvl and the queue.
---- tree template (TEMPLATES.md) ----
this gives cur and everything below it an id, and returns the id of cur (0 if cur is NULL)
this turns lc / rc into my adjacency list g
---- end of tree template ----
step 1 : ids + g. reset every global, LeetCode keeps them between test cases
step 2 : bfs from the root, lvl = -1 means not visited
step 3 : first node of a new level, or a node further right on the same level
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
