orz
46. Permutations · LeetCode · Medium

Question:
given an array nums of distinct integers, return all the possible permutations.
the answer can be in any order.
Example 1: nums = [1,2,3] -> [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
Example 2: nums = [0,1]   -> [[0,1],[1,0]]
Example 3: nums = [1]     -> [[1]]
Constraints: 1 <= nums.length <= 6, -10 <= nums[i] <= 10, all the integers of nums are unique.

1. Mathematical statement
   return every sequence p of length n that uses each nums[i] exactly once.

2. Brute force
   try all n^n sequences of indices, keep the ones with no index repeated.
   6^6 = 46656, tiny, but most of them repeat an index.

3. What the brute force wastes
   once an index is placed, every sequence that places it again is dead, yet the brute force
   still builds the whole sequence before checking.

4. Key breaking point
   fill the positions left to right and only offer the numbers not used yet.
   used[i] = 1 if nums[i] is already in cur. then every leaf is a real permutation.

5. Method
   step 1 : rec() : cur = the positions filled so far, used marks their indices.
   step 2 : cur has n numbers : push it to ans, return.
   step 3 : for every i with used[i] = 0 : used[i] = 1, push nums[i], rec(), pop, used[i] = 0.
   step 4 : reset the globals, rec().

6. Why it works
   position 1 gets n choices, position 2 gets the n - 1 left, and so on. every permutation is
   exactly one path, so the leaves are all n! permutations, each once.
   time O(n! * n), space O(n) besides the answer.
step 1 : this fills the rest of cur with the unused numbers, in every order
step 2 : every number is placed
step 3 : the next position gets any unused number
step 4 : reset every global, LeetCode keeps them between test cases

Notes in the code:

- `vector < ll > used ;` : used[i] = 1 if v[i] is already in cur
