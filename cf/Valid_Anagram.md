orz
242. Valid Anagram · LeetCode · Easy

Question:
given two strings s and t, return true if t is an anagram of s (the same
letters, each used the same number of times, in any order), and false otherwise.
Example 1: s = "anagram", t = "nagaram"   -> true
Example 2: s = "rat", t = "car"           -> false
Constraints: 1 <= s.length, t.length <= 5 * 10^4, s and t are lowercase English letters

1. Mathematical statement
   for every letter c: (number of c in s) == (number of c in t).

2. Brute force
   for every letter of s, scan t for an unused equal letter and mark it used.
   at the end, t must have nothing left over.
   O(n^2), n = 5 * 10^4 gives 2.5 * 10^9. too slow.

3. What the brute force wastes
   it looks for positions, but positions don't matter in an anagram.
   only the count of each letter matters.

4. Key breaking point
   same as 383 Ransom Note: a letter is just a count. one counter per letter,
   +1 for s, -1 for t. anagram iff every counter ends at 0.

5. Method
   step 1 : different lengths can never be anagrams, return false.
   step 2 : cnt[c]++ for every letter of s, cnt[c]-- for every letter of t.
   step 3 : if some cnt[c] != 0, one string has more c, return false.
   step 4 : return true.

6. Why it works
   after step 2, cnt[c] = (c in s) - (c in t). all 26 are 0 exactly when
   the statement in 1 holds.
   time O(n), extra space O(26).
step 1 : lengths must match
step 2 : cnt[c] stores (c in s) - (c in t)
step 3 : every letter must balance
step 4
