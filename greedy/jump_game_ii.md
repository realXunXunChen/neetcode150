
# Jump Game II

## Problem

You are given a 0-indexed array of integers `nums` of length `n`. You are initially positioned at `nums[0]`.

Each element `nums[i]` represents the maximum length of a forward jump from index `i`. In other words, if you are at `nums[i]`, you can jump to any `nums[i + j]` where:

*   `0 <= j <= nums[i]`
*   `i + j < n`

Return the minimum number of jumps to reach `nums[n - 1]`. The test cases are generated such that you can reach `nums[n - 1]`.

## Solution

We can solve this problem using a greedy approach. We can keep track of the farthest reachable index and the number of jumps. We iterate through the array. For each jump, we find the farthest we can reach. We then update the farthest reachable index and increment the number of jumps.
