
# Burst Balloons

## Problem

You are given `n` balloons, indexed from `0` to `n - 1`. Each balloon is painted with a number on it represented by an array `nums`. You are asked to burst all the balloons.

If you burst the `ith` balloon, you will get `nums[i - 1] * nums[i] * nums[i + 1]` coins. If `i - 1` or `i + 1` goes out of the bounds of the array, then treat it as if there is a balloon with a `1` on it.

Return the maximum coins you can collect by bursting the balloons wisely.

## Solution

We can solve this problem using dynamic programming. Let `dp[i][j]` be the maximum coins we can get by bursting the balloons from index `i` to `j`. To calculate `dp[i][j]`, we can try bursting each balloon `k` from `i` to `j` last. If we burst balloon `k` last, the coins we get are `nums[i-1] * nums[k] * nums[j+1]`, plus the maximum coins we can get from the left part (`dp[i][k-1]`) and the right part (`dp[k+1][j]`).
