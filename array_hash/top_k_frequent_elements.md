
# Top K Frequent Elements

## Problem

Given an integer array `nums` and an integer `k`, return the `k` most frequent elements. You may return the answer in any order.

## Solution

We can solve this problem by first counting the frequency of each element in the array. A hash map is a suitable data structure for this. After counting the frequencies, we need to find the `k` elements with the highest frequencies.

A min-heap (or priority queue) of size `k` is a good way to do this. We iterate through the frequency map. For each element, we push it onto the min-heap. If the size of the heap exceeds `k`, we pop the element with the smallest frequency. This way, the heap always contains the `k` most frequent elements encountered so far. After iterating through all the elements, the heap will contain the `k` most frequent elements in the entire array.
