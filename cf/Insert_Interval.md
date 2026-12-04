orz
57. Insert Interval · LeetCode · Medium

Question:
given an array of non-overlapping intervals sorted by start, and one more
interval newInterval = [start, end], insert newInterval so that the intervals
stay sorted by start and non-overlapping (merge where needed, touching counts
as overlapping). return the result.
Example 1: intervals = [[1,3],[6,9]], newInterval = [2,5]   -> [[1,5],[6,9]]
Example 2: intervals = [[1,2],[3,5],[6,7],[8,10],[12,16]], newInterval = [4,8]
           -> [[1,2],[3,10],[12,16]]
Constraints: 0 <= n <= 10^4, intervals[i].length == 2, 0 <= start <= end <= 10^5,
             intervals is sorted by start and non-overlapping,
             newInterval.length == 2, 0 <= start <= end <= 10^5

1. Mathematical statement
   output the connected pieces of (union of intervals) + [L, R], sorted,
   where [L, R] = newInterval.

2. Brute force
   append newInterval and run 56 Merge Intervals: sort + sweep. O(n log n).

3. What the brute force wastes
   the input is already sorted and already merged. only one interval is out of
   place, and the sort spends n log n to fix one position.

4. Key breaking point
   against [L, R] every old interval [l, r] is one of three kinds, and they come
   in this order: fully left (r < L), touching (l <= R and r >= L), fully right
   (l > R). the touching ones all melt into [L, R]. so: copy, melt, copy. one pass.

5. Method
   step 1 : i = 0. while intervals[i] ends before L (r < L), copy it.
   step 2 : while intervals[i] starts at or before R (l <= R), it touches:
            L = min(L , l), R = max(R , r).
   step 3 : push the melted [L, R].
   step 4 : copy every interval that is left (all start after R), return.

6. Why it works
   sorted and disjoint means the ends are sorted too, so the r < L ones form a
   prefix. after them every interval has r >= L, so it touches [L, R] exactly
   when l <= R, and since the starts are sorted the touching ones come first.
   R only grows while melting, so the melt loop takes exactly them. the rest
   start after the final R and stay as they are, already sorted.
   time O(n), extra space O(1) besides the answer.
step 1 : copy the intervals fully left of [L, R]
step 2 : melt every interval that touches [L, R]
step 3
step 4 : copy the intervals fully right
