
# Partition Equal Subset Sum

## Problem

Given a non-empty array `nums` containing only positive integers, find if the array can be partitioned into two subsets such that the sum of elements in both subsets is equal.

## Solution

This problem can be reduced to finding a subset of `nums` that has a sum equal to `total_sum / 2`. If the total sum is odd, it is impossible to partition the array into two equal subsets. We can use dynamic programming to solve this. Let `dp[i]` be a boolean value indicating whether a subset with sum `i` can be formed. We can iterate through the numbers in `nums` and for each number, update the `dp` array.
