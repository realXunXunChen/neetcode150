
# Distinct Subsequences

## Problem

Given two strings `s` and `t`, return the number of distinct subsequences of `s` which equals `t`.

A string's subsequence is a new string formed from the original string by deleting some (can be none) of the characters without disturbing the remaining characters' relative positions. (i.e., `"ACE"` is a subsequence of `"ABCDE"` while `"AEC"` is not).

## Solution

We can solve this problem using dynamic programming. Let `dp[i][j]` be the number of distinct subsequences of `s[0...i-1]` which equals `t[0...j-1]`. If `s[i-1] == t[j-1]`, then `dp[i][j] = dp[i-1][j-1] + dp[i-1][j]`. Otherwise, `dp[i][j] = dp[i-1][j]`.
