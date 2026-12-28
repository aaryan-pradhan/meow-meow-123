# Two strings

**Problem:** Min number of moves `s → t`, where a move adds, removes or replaces one character

**Why it works:** `dp[i][j]` = `dp[i-1][j-1]` if the last characters match. If not, `1 + min(dp[i][j-1] , dp[i-1][j] , dp[i-1][j-1])`.

```cpp
ll n = s.size() ;
ll m = t.size() ;
vector < vector < ll > > dp(2 , vector < ll > (m + 1 , 0)) ;
for(ll i = 0 ; i <= n ; i++)
{
    for(ll j = 0 ; j <= m ; j++)
    {
        if(i == 0)
        {
            dp[i & 1][j] = j ;
            continue ;
        }
        if(j == 0)
        {
            dp[i & 1][j] = i ;
            continue ;
        }
        if(s[i - 1] == t[j - 1])
        {
            dp[i & 1][j] = dp[(i + 1) & 1][j - 1] ;
        }
        else
        {
            ll add = dp[i & 1][j - 1] + 1 ;
            ll remove = dp[(i + 1) & 1][j] + 1 ;
            ll replace = dp[(i + 1) & 1][j - 1] + 1 ;
            dp[i & 1][j] = min({add , remove , replace}) ;
        }
    }
}
ll ans = dp[n & 1][m] ;
```

| Solved | How it broke down to this |
|---|---|
| `cf/Edit_Distance.cpp` |  |
| `dp/Edit_Distance.cpp` |  |
| `dp/Longest_Common_Subsequence.cpp` |  |
