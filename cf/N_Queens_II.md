orz
52. N-Queens II · LeetCode · Hard

Question:
the n-queens puzzle is placing n queens on an n x n chessboard so that no two queens
attack each other (same row, same column or same diagonal).
given an integer n, return the number of distinct solutions.
Example 1: n = 4 -> 2
Example 2: n = 1 -> 1
Constraints: 1 <= n <= 9.

1. Mathematical statement
   count the sets of n cells (r , c) where no two share a row, a column, r - c, or r + c.

2. Brute force
   choose any n cells out of n^2 and check them. C(81 , 9) = 2.6 * 10^11. dead.

3. What the brute force wastes
   n queens in n rows with no two in one row means exactly one queen per row,
   and a set that already has two attacking queens gets completed anyway.

4. Key breaking point
   this is my Chessboard and Queens rec: place the queen of row 0, then row 1, ...
   in row `row` only try the columns where check(row , col) says nothing above attacks it.
   a dead start is cut the moment it happens.

5. Method
   step 1 : v = side x side board, v[r][c] = 1 if a queen stands there.
   step 2 : check(row , col) : look straight up, up-left and up-right from (row , col).
            only rows above have queens, so those 3 directions are enough.
   step 3 : rec(row) = number of ways to place queens in rows row .. side - 1.
            row = side : every row has its queen, that is 1 way.
   step 4 : else for every col with check(row , col) : put the queen, cnt += rec(row + 1), take it away.
   step 5 : reset the board, return rec(0).

6. Why it works
   every solution has exactly one queen per row, so it is exactly one path of the rec
   (its column in row 0, row 1, ...). check rejects a column iff a queen above attacks it,
   so the paths that reach row = side are exactly the solutions.
   time O(n!) at most (each row tries fewer columns), check is O(n). space O(n^2) for the board.
step 1 : the board
step 2 : this returns true if no queen above row attacks (row , col)
step 3 : this returns the number of ways to place queens from row to side - 1
step 4 : try every safe column of this row
step 5 : reset every global, LeetCode keeps them between test cases

Notes in the code:

- `ll side ;` : the board is side x side (n)
