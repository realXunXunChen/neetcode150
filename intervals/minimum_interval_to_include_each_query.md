
# Minimum Interval to Include Each Query

## Problem

You are given a 2D integer array `intervals`, where `intervals[i] = [lefti, righti]` describes the `ith` interval for `i` from `0` to `n - 1`. The size of an interval `[left, right]` is defined as `right - left + 1`.

You are also given an integer array `queries`. The answer to the `jth` query is the size of the smallest interval `i` such that `lefti <= queries[j] <= righti`. If no such interval exists, the answer is `-1`.

Return an array `ans` of the same length as `queries`, where `ans[j]` is the answer to the `jth` query.

## Solution

We can solve this problem by sorting both the intervals and the queries. We can then iterate through the sorted queries. For each query, we add all the intervals that start before or at the query time to a min-heap. The min-heap will store the sizes of the intervals, and we will also store the end times. We then remove the intervals from the min-heap that end before the query time. The smallest interval that includes the query will be at the top of the min-heap.
