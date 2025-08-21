
# Edit Distance

## Problem

Given two strings `word1` and `word2`, return the minimum number of operations required to convert `word1` to `word2`.

You have the following three operations permitted on a word:

*   Insert a character
*   Delete a character
*   Replace a character

## Solution

We can solve this problem using dynamic programming. Let `dp[i][j]` be the minimum number of operations required to convert `word1[0...i-1]` to `word2[0...j-1]`. If `word1[i-1] == word2[j-1]`, then `dp[i][j] = dp[i-1][j-1]`. Otherwise, `dp[i][j] = 1 + min(dp[i-1][j], dp[i][j-1], dp[i-1][j-1])`, which correspond to deletion, insertion, and replacement.
