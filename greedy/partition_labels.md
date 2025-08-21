
# Partition Labels

## Problem

You are given a string `s`. We want to partition the string into as many parts as possible so that each letter appears in at most one part.

Return a list of integers representing the size of these parts.

## Solution

We can solve this problem using a greedy approach. We can first find the last occurrence of each character in the string. Then, we can iterate through the string and keep track of the end of the current partition. The end of the current partition is the maximum of the last occurrences of all the characters seen so far in the partition. When the current index reaches the end of the partition, we have found a valid partition, and we can add its size to our result.
