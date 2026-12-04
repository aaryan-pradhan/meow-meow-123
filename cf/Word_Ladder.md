orz
127. Word Ladder · LeetCode · Hard

Question:
a transformation sequence from beginWord to endWord is beginWord -> s1 -> s2 -> .. -> sk
where every two neighbours differ in exactly one letter, every si is in wordList
(beginWord does not need to be), and sk == endWord. return the number of words in the
shortest such sequence (beginWord included), or 0 if there is none.
Example 1: beginWord = "hit", endWord = "cog",
           wordList = ["hot","dot","dog","lot","log","cog"] -> 5  (hit -> hot -> dot -> dog -> cog)
Example 2: beginWord = "hit", endWord = "cog",
           wordList = ["hot","dot","dog","lot","log"]       -> 0  (cog is not in wordList)
Constraints: 1 <= beginWord.length <= 10, endWord.length == beginWord.length,
             1 <= wordList.length <= 5000, wordList[i].length == beginWord.length,
             all lowercase letters, beginWord != endWord, the words in wordList are distinct.

1. Mathematical statement
   graph: nodes = beginWord and the words of wordList, an edge between two words that
   differ in exactly one position. d = fewest edges from beginWord to endWord.
   return d + 1 (words, not edges), or 0 if endWord is not a node or not reachable.

2. Brute force
   try every sequence of words (dfs over all paths). exponential, dead at 5000 words.
   even building the graph by comparing every pair of words is
   n^2 * L = 5000^2 * 10 = 2.5 * 10^8. too slow.

3. What the brute force wastes
   many sequences reach the same word after the same number of steps, and from there
   they all continue the same way. and the pair compare checks millions of pairs
   that differ in many letters.

4. Key breaking point
   every step costs 1, so "shortest" is my unweighted BFS on g.
   and the neighbours of a word can be generated, not searched: change one position
   to one of the 25 other letters, and look the result up in a map of the words.
   that is L * 25 = 250 lookups per word instead of n compares.

5. Method
   step 1 : ids: beginWord gets id 0, every new word of wordList gets the next id. w[id] = the word.
   step 2 : for every word, every position, every other letter 'a' .. 'z': if the changed
            string has an id, g[word].push_back(that id).
   step 3 : bfs from 0, dist = -1 means not visited.
   step 4 : endWord has no id, or dist = -1 -> 0. else return dist + 1.

6. Why it works
   step 2 makes exactly the edges "differ in one position" between allowed words,
   so a transformation sequence is a path in g and BFS gives the fewest edges.
   the sequence has one more word than edges, so + 1. endWord != beginWord, so
   endWord gets an id only from wordList, which is exactly the rule.
   time O(n * L * 25 * L log n) to build, O(n + edges) for bfs. space O(n * L) plus the edges.
step 1 : word -> id. beginWord is 0
step 2 : edges = one letter changed, and the result is an allowed word
step 3 : bfs from beginWord
step 4 : count words, not edges

Notes in the code:

- `vector < string > w ;` : w[id] = the word with this id
