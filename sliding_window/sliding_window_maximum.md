
# Sliding Window Maximum

## Problem

You are given an array of integers `nums`, there is a sliding window of size `k` which is moving from the very left of the array to the very right. You can only see the `k` numbers in the window. Each time the sliding window moves right by one position.

Return the max sliding window.

## Solution

We can use a deque (double-ended queue) to solve this problem in O(n) time. The deque will store the indices of the elements in the current window, and we will maintain the property that the elements in the deque are in decreasing order of their values in the input array.

When we move the window, we first remove the indices from the front of the deque that are no longer in the window. Then, we remove the indices from the back of the deque whose corresponding elements are smaller than the current element, as they can no longer be the maximum. We then add the index of the current element to the back of the deque. The maximum element in the current window is always at the front of the deque.
