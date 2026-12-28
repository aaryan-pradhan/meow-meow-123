# Pieces that contain i

**Problem:** Count `(L , R)`: `1 ≤ L ≤ i ≤ R ≤ n`

**Why it works:** `L` has `i` choices, `R` has `n - i + 1` choices.

```cpp
ll cnt = i * (n - i + 1) ;
```

| Solved | How it broke down to this |
|---|---|
| `past_practice/C_Little_Elephant_and_Furik_and_Rubik.cpp` |  |
