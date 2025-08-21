
# Find Median from Data Stream

## Problem

The median is the middle value in an ordered integer list. If the size of the list is even, there is no middle value, and the median is the mean of the two middle values.

Implement the `MedianFinder` class.

## Solution

We can use two heaps to solve this problem: a max-heap to store the smaller half of the numbers and a min-heap to store the larger half. We maintain the property that the sizes of the two heaps are either equal or the max-heap has one more element than the min-heap. When we add a new number, we add it to the max-heap. Then, we move the largest element from the max-heap to the min-heap. If the size of the min-heap becomes larger than the size of the max-heap, we move the smallest element from the min-heap to the max-heap. The median can be calculated from the tops of the two heaps.
