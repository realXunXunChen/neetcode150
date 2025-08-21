
# House Robber II

## Problem

You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed. All houses at this place are arranged in a circle. That means the first house is the neighbor of the last one. Meanwhile, adjacent houses have a security system connected, and it will automatically contact the police if two adjacent houses were broken into on the same night.

Given an integer array `nums` representing the amount of money of each house, return the maximum amount of money you can rob tonight without alerting the police.

## Solution

This problem is a variation of the House Robber problem. The only difference is that the houses are arranged in a circle. This means that we cannot rob the first and the last house at the same time. So, we can solve this problem by breaking it down into two subproblems: one where we rob houses from `0` to `n-2`, and one where we rob houses from `1` to `n-1`. The final answer will be the maximum of the two subproblems.
