
# Find the Duplicate Number

## Problem

Given an array of integers `nums` containing `n + 1` integers where each integer is in the range `[1, n]` inclusive.

There is only one repeated number in `nums`, return this repeated number.

You must solve the problem without modifying the array `nums` and uses only constant extra space.

## Solution

We can solve this problem using Floyd's Tortoise and Hare (cycle detection) algorithm. We can think of the array as a linked list, where the value at each index points to the next index. Since there is a duplicate number, there must be a cycle in this linked list. The starting point of the cycle is the duplicate number.

We initialize two pointers, `slow` and `fast`. The `slow` pointer moves one step at a time, while the `fast` pointer moves two steps at a time. They will eventually meet inside the cycle. After they meet, we reset the `slow` pointer to the beginning of the array and move both pointers one step at a time. The point where they meet again is the duplicate number.
