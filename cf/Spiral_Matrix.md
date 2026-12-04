orz
54. Spiral Matrix · LeetCode · Medium

Question:
given an m x n matrix, return all its elements in spiral order (start at the
top-left, go right, then down, then left, then up, turning inwards).
Example 1: matrix = [[1,2,3],[4,5,6],[7,8,9]]            -> [1,2,3,6,9,8,7,4,5]
Example 2: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]   -> [1,2,3,4,8,12,11,10,9,5,6,7]
Constraints: 1 <= m, n <= 10, -100 <= matrix[i][j] <= 100

1. Mathematical statement
   the rows top .. bottom and columns left .. right that are not printed yet always form
   a rectangle. print its border clockwise (top row, right column, bottom row, left column),
   then shrink it by one on every side and repeat until it is empty.

2. Brute force
   walk with a direction and a visited grid, turn right when the next cell is outside
   or visited. O(m * n) time, but O(m * n) extra for the visited grid.

3. What the brute force wastes
   the visited cells are always whole outer rings, so a whole grid stores what four
   numbers (top, bottom, left, right) already say.

4. Key breaking point
   no trick: simulate the statement literally with four bounds.
   the only care: after the top row and the right column, the rectangle may already be
   empty (one row or one column left), so check before the bottom row and the left column.

5. Method
   step 1 : top = 0, bottom = m - 1, left = 0, right = n - 1.
            repeat while top <= bottom and left <= right :
   step 2 : top row, j = left .. right, then top++.
   step 3 : right column, i = top .. bottom, then right--.
   step 4 : if top <= bottom : bottom row, j = right .. left, then bottom--.
   step 5 : if left <= right : left column, i = bottom .. top, then left++.

6. Why it works
   each step prints one side of the current rectangle and removes it, so every cell is
   printed once, in clockwise ring order. the checks in steps 4 and 5 stop a single
   remaining row or column from being printed twice.
   time O(m * n), extra space O(1) besides the answer.
step 1 : the rectangle not printed yet
step 2 : top row, left to right
step 3 : right column, top to bottom
step 4 : bottom row, right to left, only if a row is left
step 5 : left column, bottom to top, only if a column is left
