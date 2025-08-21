
# Unique Paths

## Problem

There is a robot on an `m x n` grid. The robot is initially located at the top-left corner (i.e., `grid[0][0]`). The robot tries to move to the bottom-right corner (i.e., `grid[m - 1][n - 1]`). The robot can only move either down or right at any point in time.

Given the two integers `m` and `n`, return the number of possible unique paths that the robot can take to reach the bottom-right corner.

## Solution

We can solve this problem using dynamic programming. Let `dp[i][j]` be the number of unique paths to reach the cell `(i, j)`. To reach the cell `(i, j)`, we can either come from the cell `(i-1, j)` or the cell `(i, j-1)`. So, `dp[i][j] = dp[i-1][j] + dp[i][j-1]`. The base cases are `dp[0][j] = 1` and `dp[i][0] = 1` for all `i` and `j`.
