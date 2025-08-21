
# Longest Consecutive Sequence

## Problem

Given an unsorted array of integers `nums`, return the length of the longest consecutive elements sequence.

You must write an algorithm that runs in `O(n)` time.

## Solution

We can solve this problem in O(n) time by using a hash set. First, we add all the numbers in the input array to a hash set for O(1) lookups. Then, we iterate through the numbers in the array. For each number, we check if it is the start of a sequence (i.e., if `num - 1` is not in the hash set). If it is, we start counting the length of the sequence by checking for `num + 1`, `num + 2`, and so on, in the hash set. We keep track of the maximum sequence length found so far.
