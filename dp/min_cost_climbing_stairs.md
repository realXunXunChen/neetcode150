
# Min Cost Climbing Stairs

## Problem

You are given an integer array `cost` where `cost[i]` is the cost of `ith` step on a staircase. Once you pay the cost, you can either climb one or two steps.

You can either start from the step with index `0`, or the step with index `1`.

Return the minimum cost to reach the top of the floor.

## Solution

We can solve this problem using dynamic programming. Let `dp[i]` be the minimum cost to reach the `ith` step. To reach the `ith` step, we can either come from the `i-1`th step or the `i-2`th step. So, `dp[i] = cost[i] + min(dp[i-1], dp[i-2])`. The base cases are `dp[0] = cost[0]` and `dp[1] = cost[1]`. The final answer will be `min(dp[n-1], dp[n-2])`.
