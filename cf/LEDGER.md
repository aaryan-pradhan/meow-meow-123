# Codeforces ledger

| Number | Problem | Breaking idea |
|---|---|---|
| 1209A | Paint the Numbers | Take the smallest element, segregate everything divisible by it, repeat on what remains. |
| 1263A | Sweet Problem | Always eat from the two biggest piles; what is left over is always from the maximum, so count how many partners the big pile has. |
| 1174A | Ehab Fails to Be Thanos | If all numbers are the same it cannot happen; otherwise just sort the array. |
| 1221B | Knights | White knight on white, black knight on black: the alternate pattern makes every position a knight attacks hold the other colour. |
| 1173B | Nauuo and Chess | 1 and n are the hardest pair and the diagonal gives at most 2(m-1), so binary search on m, then place the pieces along the L shape. |
| 1205A | Almost Equal | The sums can only go s, s+1, s, s+1, and s is whole only for odd n; pair up 1 2, 4 3, 5 6, 8 7, alternating which goes first. |
| 1676E | Eating Queries | Very simple sort, biggest first, then binary search on the prefix sum. |
| 363B | Fence | Typical two pointer with tail and head: always store the minimum and its index, no overwrites on a tie. |
| 433B | Kuriyama Mirai's Stones | Looks like a double segment tree, but two prefix sums do it: one on the original order, one after sorting. |
| 1343C | Alternating Subsequence | Split into runs of the same sign and take the biggest element of every run, since the length is crucial. |
| 279B | Books | Two pointers: if we can read books L to R, then we can definitely read L+1 to R, so head never moves back. |
| 1324D | Pair of Topics | Only d = a - b matters and order is irrelevant, so sort; for every i binary search the first j with d_i + d_j > 0, and j to n all count. |
| 1462D | Add to Neighbour and Remove | Only the divisors of the sum matter; test them from the smallest, keep adding until x, and the first one that holds gives n - groups. |
| 1399D | Binary String To Subsequences | Store the names of the teams ending in 0 and the teams ending in 1 in two deques; pop from the opposite one, push into the other, and open a new team if it is empty. |
| 1398C | Good Subarrays | pre[R] - R must equal pre[L-1] - (L-1), so count the equal pairs in the pre[k] - k array with a frequency map and nC2; do not miss the 0th term. |
| 1779C | Least Prefix Sum | Right of m every sum a[m+1..k] must be >= 0, left of m every sum a[k+1..m] must be <= 0; walk, store the negatives in a priority queue, and when the sum breaks flip the most negative one (most positive on the left); a[1] never matters. |
| 466C | Number of Ways | Solve the two equations: pre[L-1] = pre[n]/3 and pre[R] = 2*pre[n]/3 (0 if pre[n] is not divisible by 3); store the positions of both and binary search how many R come after each L. If pre[n] = 0 it is a separate case: count the zeros in pre without the nth one and do nC2. |
| 1574A | Regular Bracket Sequences | print(k) prints k opens and k closes; move k from 0 to n-1 and print(k) then print(n-k), so the number of opens at the start is always different. |
| 1374C | Move Brackets | Put the brackets in a deque; a closing bracket cuts an opening one at the back (+1 and -1 add to 0). What is left is closing brackets then opening ones, so pop the closing ones from the front and count them: those move to the end. |
| 1023C | Bracket Subsequence | Exactly k/2 open brackets are needed, so take the first k/2 as soon as they come and skip the rest; take every closing bracket as it comes, and stop at k characters. |
| 1657C | Bracket Sequence Deletion | Two equal brackets or () are cut at once; only )( has to wait, until the next closing bracket makes it a palindrome. If none comes, head - tail + 1 characters are left. Stack empty means regular. |
| 26B | Regular Bracket Sequence | Open brackets wait, and a closing one pairs with any that is waiting. A closing one with nothing waiting is useless, and so are the opens still waiting at the end: throw both away. |
| 990C | Bracket Sequences Concatenation Problem | Cut every string down to what is left. A close before an open can never be saved, so throw it away; the rest become numbers (+2, -1, 0), and the question is only how many pairs add to 0. |
| 797C | Minimal string | Ask the top of the stack every time: is a better character still coming? If yes, wait; if no, it is the best one, so pop it. A count of the 26 letters still left answers the question. |
| 5C | Longest Regular Bracket Sequence | The stack stores the index, so every close knows directly where its open is: that is the shortest piece ending at j. The longest piece is that plus one jump back, to the longest piece ending just before it. |
| 547B | Mike and Feet | Don't fix the size, fix the bear: the nearest smaller on each side gives the biggest group where it is the minimum, so it is a candidate for every size from there down to 1. Go from size n down, so candidates are only added and the maximum is one comparison. |
| 756C | Nikita and stack | Push is +1 and pop is -1, and S[p] is the suffix sum from p to the end. The top is the last p with S[p] > 0. An operation at p adds to S[1..p], so use a segment tree with the maximum, and search the right half first. |
| 675E | Trains and Statistic | Like jump game, the furthest you can jump is all that matters: get off at the p in i+1..a[i] with the largest a[p]. Everything beyond a[i] costs 1 + cost from p, so dp[i] = dp[p] + (n - i) + (p - a[i]), going from n down to 1. |
| 1296E2 | String Coloring (hard version) | Letter i must go to f[i]. If i < j and f[i] > f[j], they need different colours: an edge i to j, which makes a DAG. Only the path with the most nodes matters, so dp[j] = 1 + the largest dp from 1 to j - 1 whose f is bigger than f[j], with a segment tree arranged by f. dp[j] is the colour. |
| 230A | Dragons | Only dragons with x < s are valid, and among those always take the highest bonus. A priority queue gives it each time; as s grows, more dragons go in. If one is left and none can be fought, it is NO. |
| 1847C | Vampiric Powers, anyone? | x XOR x is 0, so the duplicate elements cancel and only substrings can ever appear. Make the suffix XORs, put them in a trie and find the max x XOR y. Also compare with each suffix XOR itself. |
| 1326D2 | Prefix-Suffix Palindrome (Hard version) | Match the letters from both ends, pop them from a deque while they are equal. The middle that is left must itself be a palindrome, so keep its longest palindrome from the front or from the back. Find it with the prefix function on mid + # + reversed mid. |
| 706D | Vasiliy's Multiset | Direct application of the bit trie template: put x in, take x out, and the largest x XOR y is the last one in order, kth(x , t[1].cnt). |
| 1A | Theatre Square | Put the tiles on a grid from (0, 0). One row needs ceil(n / a) tiles and one column needs ceil(m / a), so multiply them. |
| 4A | Watermelon | Odd is always NO. An even number is 2 plus the rest, so only 2 does not work. |
| 71A | Way Too Long Words | If the length n is more than 10, print s[0], n - 2, s[n - 1]. |
| 158A | Next Round | Loop over every i and count it if a[i] is at least the kth score and a[i] is positive. |
| 271A | Beautiful Year | Store all 4-digit years with different digits, then binary search for the first one bigger than y. |
| 231A | Team | Add the three numbers. If the sum is 2 or more, they write it, so ans += 1. |
| 339A | Helpful Maths | Sort the digits, put a plus after each one, then delete the last plus. |
| 110A | Nearly Lucky Number | The count is bounded, so very few lucky numbers matter. Just check if the count is in that set. |
| 96A | Football | Use two pointers to get each run of the same team. If the longest run is 7 or more, YES. |
| 1516C | Baby Ehab Partitions Again | If it can be split, divide everything by 2 until some number is odd, and remove that odd number, so the sum becomes odd. |
| 1862F | Magic Will Save the World | Unused mana stays, so wait t seconds first and then kill everything. Binary search on t, and the fire left gives the water left. |
| 983B | XOR-pyramid | val(l , r) = val(l , r - 1) ^ val(l + 1 , r). The best inside l .. r is the largest of val(l , r), best(l , r - 1) and best(l + 1 , r). |
| 837D | Round Subset | Zeros are min(2's , 5's), so keep i, left and the number of 5's in the state, and return the most 2's. |
