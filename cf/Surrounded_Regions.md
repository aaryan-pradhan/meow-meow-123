orz
130. Surrounded Regions · LeetCode · Medium

Question:
given an m x n board of 'X' and 'O', capture every surrounded region in place.
a region is a group of 'O' cells connected horizontally or vertically. it is
surrounded when none of its cells is on the edge of the board. capturing a
region turns all of its 'O' into 'X'. return nothing, change board itself.
Example 1: board = [["X","X","X","X"],
                    ["X","O","O","X"],
                    ["X","X","O","X"],
                    ["X","O","X","X"]]
           ->       [["X","X","X","X"],
                     ["X","X","X","X"],
                     ["X","X","X","X"],
                     ["X","O","X","X"]]   (the bottom 'O' is on the edge, it stays)
Example 2: board = [["X"]] -> [["X"]]
Constraints: 1 <= m , n <= 200, board[i][j] is 'X' or 'O'

1. Mathematical statement
   graph: one node per 'O' cell, an edge between 'O' cells that share a side.
   an 'O' cell stays 'O'  <=>  its component holds a cell on the border.
   every other 'O' becomes 'X'.

2. Brute force
   for every 'O' cell, flood fill from it and check if the fill touches the border.
   O((m * n)^2) = 1.6 * 10^9 for an all-'O' 200 x 200 board. dead.

3. What the brute force wastes
   every cell of a region fills the same region again, to get the same yes / no.

4. Key breaking point
   turn the question around: the cells that stay are exactly the 'O' cells that can
   be reached from a border 'O'. so start one bfs from ALL the border 'O' cells at once
   (my multi-source bfs, like the monsters in Monsters). what it marks stays,
   everything else that is 'O' is captured.

5. Method
   step 1 : vis[x][y] = 0 for every cell, dx / dy for the 4 neighbours.
   step 2 : push every 'O' on the border into the queue and mark it.
   step 3 : bfs: push every neighbour that is inside the board, 'O', and not visited.
   step 4 : scan the board: an 'O' with vis = 0 is surrounded, make it 'X'.

6. Why it works
   a multi-source bfs marks exactly the cells joined to some source by a path of 'O' cells,
   i.e. exactly the 'O' cells whose region touches the border. those must stay, and every
   other 'O' sits in a region with no border cell, which is the definition of surrounded.
   time O(m * n), every cell is pushed at most once. space O(m * n) for vis and the queue.
step 1 : reset vis, LeetCode keeps globals between test cases
step 2 : every 'O' on the border is a source
step 3 : bfs over 'O' cells from all the sources at once
step 4 : an 'O' the bfs never reached is surrounded
