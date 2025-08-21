
# Regular Expression Matching

## Problem

Given an input string `s` and a pattern `p`, implement regular expression matching with support for `'.'` and `'*'` where:

*   `'.'` Matches any single character.
*   `'*'` Matches zero or more of the preceding element.

The matching should cover the entire input string (not partial).

## Solution

We can solve this problem using dynamic programming. Let `dp[i][j]` be a boolean value indicating whether `s[0...i-1]` matches `p[0...j-1]`. The recurrence relation is a bit complex due to the `'*'` character. We need to consider several cases for `p[j-1]`.
