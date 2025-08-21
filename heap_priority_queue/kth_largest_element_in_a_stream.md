
# Kth Largest Element in a Stream

## Problem

Design a class to find the `kth` largest element in a stream. Note that it is the `kth` largest element in the sorted order, not the `kth` distinct element.

Implement `KthLargest` class:

*   `KthLargest(int k, int[] nums)` Initializes the object with the integer `k` and the stream of integers `nums`.
*   `int add(int val)` Appends the integer `val` to the stream and returns the element representing the `kth` largest element in the stream.

## Solution

We can use a min-heap of size `k` to solve this problem. The min-heap will store the `k` largest elements seen so far. When we add a new element, we push it onto the heap. If the size of the heap exceeds `k`, we pop the smallest element. The `kth` largest element will always be at the top of the min-heap.
