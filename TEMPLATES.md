# Templates

> You have to break the problem down and then fit.

A list of tiny problems, each with its solution. Meow Meow answers "how did I solve
that problem?". This page answers "I broke it down, and this is what is left. What is
the code?".

1. **Strip it.** Say it in two lines, with no story. Try small cases by hand.
2. **Break it down** with the questions below, until something tiny is left.
3. **Find that tiny problem** in the lists. If it is not there, go back to step 2.

## Break it down

| Ask yourself | It becomes | Seen in |
|---|---|---|
| Can I put everything about `i` on one side and everything about `j` on the other? | one new array, and a question about its pairs | 1398C, 1324D |
| What if I already knew the final value `x`? | `check(x)`, tried on the few `x` that are possible | 1462D, 1173B |
| Does the order matter? | if not, sort | 1676E, 1324D, 1174A |
| Does the array cut into connected pieces? | one small answer per piece | 1343C, 1462D |
| Walking left to right, what must I remember? | a deque or a map of the past | 1399D |
| What must be true in every valid answer? | a pattern to build directly | 1173B, 1205A, 1221B |

## Pieces of an array

| What is left | Page | Time |
|---|---|---|
| `a[i] > 0`. max `R - L + 1`: `a[L] + … + a[R] ≤ t` | [Sliding window](templates/arrays/sliding-window.md) | n |
| Min over `L` of `a[L] + … + a[L+k-1]` | [Fixed window](templates/arrays/fixed-window.md) | n |
| Max over `L ≤ R` of `a[L] + … + a[R]` | [Biggest sum of a piece](templates/arrays/biggest-sum-of-a-piece.md) | n |
| Count `(L , R)`: `a[L] + … + a[R] = x` | [Pieces with sum x](templates/arrays/pieces-with-sum-x.md) | n log n |
| `a[i] ≠ 0`. `1 +` count `i > 1`: `sign(a[i]) ≠ sign(a[i-1])` | [Runs](templates/arrays/runs.md) | n |
| Count `(L , R)`: `1 ≤ L ≤ i ≤ R ≤ n` | [Pieces that contain i](templates/arrays/pieces-that-contain-i.md) | 1 each |

## Pairs

| What is left | Page | Time |
|---|---|---|
| Count `(i , j)`: `i < j`, `b[i] = b[j]` | [Count equal pairs](templates/arrays/count-equal-pairs.md) | n log n |
| Find `i ≠ j`: `a[i] + a[j] = x` | [Two numbers that add to x](templates/arrays/two-numbers-that-add-to-x.md) | n log n |
| Min number of groups: each has size `≤ 2` and sum `≤ x` | [Fewest groups of at most two](templates/arrays/fewest-groups-of-at-most-two.md) | n log n |
| Reorder `a` and `b`: max `a[1]·b[1] + … + a[n]·b[n]` | [Pair two lists for the biggest total](templates/arrays/pair-two-lists-for-the-biggest-total.md) | n log n |
| Many times: put `y` in or out. For a given `x`: max, min or k-th smallest `x ^ y`, or count `y`: `x ^ y < k` | [Bit trie](templates/arrays/bit-trie.md) | 30 each |

## Searching

| What is left | Page | Time |
|---|---|---|
| `check(x) ≤ check(x+1)`. Find min `x`: `check(x) = 1` | [First 1 in 0 0 0 1 1](templates/arrays/first-1.md) | check · log |
| For every `i`: max `j < i` with `a[j] < a[i]` | [Nearest smaller](templates/arrays/nearest-smaller.md) | n |

## Sort first

| What is left | Page | Time |
|---|---|---|
| Max over `t` of count `i`: `a[i] ≤ t < b[i]` | [Most intervals open at once](templates/arrays/most-intervals-open-at-once.md) | n log n |
| Intervals `[s , e]`. Pick the most, so that for every two: `e1 ≤ s2` or `e2 ≤ s1` | [Most intervals that do not overlap](templates/arrays/most-intervals-that-do-not-overlap.md) | n log n |
| Min over `p` of `abs(a[1] - p) + … + abs(a[n] - p)` | [One point closest to all](templates/arrays/one-point-closest-to-all.md) | n log n |
| `a[i] > 0`. min `s ≥ 1`: no subset of `a` has sum `s` | [Smallest sum you cannot make](templates/arrays/smallest-sum-you-cannot-make.md) | n log n |

## L to R, many times

| What is left | Page | Time |
|---|---|---|
| Many times: `a[L] + … + a[R]` | [Prefix sum](templates/arrays/prefix-sum.md) | 1 each |
| Many times: `a[i] += d` for all `L ≤ i ≤ R`. Then print `a` | [Difference array](templates/arrays/difference-array.md) | 1 each |
| Many times: `a[i] += v` for all `L ≤ i ≤ R`, or print the sum, min or max of `a[L..R]` | [Segment tree](templates/ranges/segment-tree.md) | log n each |
| Many times: min `i ≥ lq` with `a[i] ≥ x` | [Segment tree descent](templates/ranges/segment-tree-descent.md) | log n each |
| Many times: `a[i] = v` for all `L ≤ i ≤ R` | [Range assign](templates/ranges/range-assign.md) | log n each |
| Many times: `a[i] = a[i] OR v` for all `L ≤ i ≤ R`, or print `a[L] AND … AND a[R]` | [OR and AND](templates/ranges/or-and-and.md) | log n each |
| `a` has each of `1..n` once. For every `i`: count `j > i`: `a[j] < a[i]` | [Smaller numbers to my right](templates/ranges/smaller-numbers-to-my-right.md) | log n each |

## Graphs: reach and connect

| What is left | Page | Time |
|---|---|---|
| `(x , y)` joins `(x±1 , y)` and `(x , y±1)` when both are `.`. Count the components | [Grid areas](templates/graphs/grid-areas.md) | cells |
| Many times: add the edge `x - y`, or ask if there is a path `x - … - y` | [Union-find](templates/graphs/union-find.md) | almost 1 each |
| `col[v]` is 1 or 2. For every edge `u - v`: `col[u] ≠ col[v]` | [Two colours](templates/graphs/two-colours.md) | n + m |
| Edges go both ways. Find different `v1 , … , vk`, `k ≥ 3`: `v1 - v2 - … - vk - v1` | [Cycle](templates/graphs/cycle.md) | n + m |
| Edges go one way. Order the nodes: for every edge `u → v`, `u` comes before `v` | [Topological order](templates/graphs/topological-order.md) | n + m |
| Edges go one way. `u` and `v` are in the same group when `u → … → v` and `v → … → u`. Find the groups | [SCC](templates/graphs/scc.md) | n + m |

## Graphs: shortest path

| What is left | Page | Time |
|---|---|---|
| For every `v`: `dist[v]` = min number of edges on a path `1 → v` | [BFS](templates/graphs/bfs.md) | n + m |
| For every cell: min number of steps from `(sx , sy)`, where a step is `x±1` or `y±1` and not onto `#` | [Grid BFS](templates/graphs/grid-bfs.md) | cells |
| `par[v]` is the node before `v`. Print the path `1 → … → n` | [Walk back the path](templates/graphs/walk-back-the-path.md) | n |
| For every `v`: min of `w1 + w2 + …` over paths `1 → v`, where all `w ≥ 0` | [Dijkstra](templates/graphs/dijkstra.md) | m log m |
| For every `v`: min of `w1 + w2 + …` over paths `1 → v`, where `w` can be `< 0` | [Bellman-Ford](templates/graphs/bellman-ford.md) | n · m |
| `n ≤ 500`. For every `(i , j)`: min cost of a path `i → j` | [Floyd-Warshall](templates/graphs/floyd-warshall.md) | n^3 |
| `f(x) = a[x]`. Many times: `f(f(…f(x)))`, with `f` used `k` times | [Where am I after k jumps](templates/graphs/where-am-i-after-k-jumps.md) | log k each |

## Trees

| What is left | Page | Time |
|---|---|---|
| For every `v`: `sts[v]` = number of nodes in the subtree of `v` | [Tree DP](templates/trees/tree-dp.md) | n |
| For every `v`: `d(v , 1) + d(v , 2) + … + d(v , n)` | [Rerooting](templates/trees/rerooting.md) | n |
| Max over `(u , v)` of `d(u , v)`, where `d` is the number of edges between them | [Farthest two nodes](templates/trees/farthest-two-nodes.md) | n |
| The deepest `v` that is above (or equal to) both `a` and `b` | [LCA](templates/trees/lca.md) | log n each |
| Find an order `s` of the nodes: subtree of `v` = `s[tin[v]..tout[v]]` | [Euler tour](templates/trees/euler-tour.md) | n |

## DP

| What is left | Page | Time |
|---|---|---|
| Min `k`: `c1 + c2 + … + ck = x`, every `ci` in `coins`, repeats allowed | [Fewest coins](templates/dp/fewest-coins.md) | n · x |
| Count the subsets of `{1 , 2 , … , n}` with sum `ts` | [Knapsack](templates/dp/knapsack.md) | n · ts |
| Max `k`: `i1 < i2 < … < ik` and `a[i1] < a[i2] < … < a[ik]` | [LIS](templates/dp/lis.md) | n log n |
| Min number of moves `s → t`, where a move adds, removes or replaces one character | [Two strings](templates/dp/two-strings.md) | n · m |
| Max `r - l + 1`: `s[l..r]` = its own reverse | [LR DP, Form 4](templates/dp/lr-dp-form-4.md) | n^2 |
| `n ≤ 20`. min number of groups: every `w[i]` is in one group, and each group has sum `≤ x` | [Bitmask DP](templates/dp/bitmask-dp.md) | 2^n · n |

## Maths

| What is left | Page | Time |
|---|---|---|
| All `d`: `s mod d = 0`, smallest first | [Divisors](templates/maths/divisors.md) | root s |
| For every `d`: count `i`: `a[i] mod d = 0` | [Multiples of every d](templates/maths/multiples-of-every-d.md) | m log m |
| For every `2 ≤ x ≤ MAX`: min prime `p` with `x mod p = 0` | [Smallest prime factor](templates/maths/smallest-prime-factor.md) | m log m |
| `a^b` (mod `MOD`) | [Power under a mod](templates/maths/power-under-a-mod.md) | log b |
| `MOD` is prime, `b` is not `0` mod `MOD`. Find `y`: `b · y = a` (mod `MOD`) | [Divide under a mod](templates/maths/divide-under-a-mod.md) | log MOD |
| `MOD` is prime. Many times: `n! / (r! · (n-r)!)` (mod `MOD`) | [nCr](templates/maths/ncr.md) | 1 each |
