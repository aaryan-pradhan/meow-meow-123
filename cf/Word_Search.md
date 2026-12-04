orz
79. Word Search · LeetCode · Medium

Question:
given an m x n grid of characters board and a string word, return true if word exists
in the grid. the word must be built from letters of sequentially adjacent cells
(horizontal or vertical neighbours). the same cell may not be used more than once.
Example 1: board = [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]], word = "ABCCED" -> true
Example 2: same board, word = "SEE"  -> true
Example 3: same board, word = "ABCB" -> false
Constraints: 1 <= m, n <= 6, 1 <= word.length <= 15, board and word are upper and lower case English letters.

1. Mathematical statement
   is there a sequence of distinct cells c0 .. c(L - 1), each next to the one before,
   with board[ci] = word[i] for every i ?

2. Brute force
   walk every path of L distinct cells from every start, compare at the end.
   36 starts * 4 * 3^14 paths. dead.

3. What the brute force wastes
   a path whose first letters already differ from word is still walked to full length.

4. Key breaking point
   compare letter by letter while walking: my grid dfs (dx / dy, vis), where a cell is only
   entered if its letter is the next letter of word. a wrong letter kills the path at once.
   vis is undone when the dfs leaves a cell, because another path may use that cell.

5. Method
   step 1 : dfs(x , y , i) = true if word[i ..] can be spelled with the path starting at (x , y),
            using only cells not in vis.
   step 2 : board[x][y] != word[i] : false.
   step 3 : i = L - 1 : the last letter matched, true.
   step 4 : vis[x][y] = 1. for each of the 4 neighbours inside the board and not visited:
            if dfs(nx , ny , i + 1) is true, return true. then vis[x][y] = 0, return false.
   step 5 : reset vis, try dfs(x , y , 0) from every cell.

6. Why it works
   the dfs walks exactly the paths of distinct cells whose letters match word[0 .. i],
   and it tries every neighbour, so if a matching path of length L exists it is found.
   time O(m * n * 4 * 3^(L - 1)) in the worst case, space O(m * n + L).
step 1 : this returns true if word[i ..] can be spelled starting at (x , y) with unvisited cells
step 2 : wrong letter
step 3 : last letter matched
step 4 : go on to the neighbours
step 5 : reset every global, LeetCode keeps them between test cases
