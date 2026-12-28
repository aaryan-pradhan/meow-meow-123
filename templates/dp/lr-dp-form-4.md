# LR DP, Form 4

**Problem:** Max `r - l + 1`: `s[l..r]` = its own reverse

**Why it works:** `dp[l][r] = 1` when `s[l] = s[r]` and `dp[l+1][r-1] = 1`.

```cpp
vector < vector < ll > > dp(2 , vector < ll > (n , 0)) ;
ll start = 0 , len = 1 ;
for(ll l = n - 1 ; l >= 0 ; l--)
{
    for(ll r = 0 ; r < n ; r++)
    {
        if(l >= r)
        {
            dp[l & 1][r] = 1 ;
            continue ;
        }
        bool same = (s[l] == s[r]) ;
        bool inside = dp[(l + 1) & 1][r - 1] ;
        if(same && inside)
        {
            dp[l & 1][r] = 1 ;
        }
        else
        {
            dp[l & 1][r] = 0 ;
            continue ;
        }
        if(r - l + 1 > len)
        {
            start = l ;
            len = r - l + 1 ;
        }
    }
}
string ans = s.substr(start , len) ;
```

**Careful:** `s` starts at 0 here. `l` goes down and `r` goes up, so the smaller pieces are always ready.

| Solved | How it broke down to this |
|---|---|
| `cf/Longest_Palindromic_Substring.cpp` |  |
| `dp/Removal_Game.cpp` |  |
