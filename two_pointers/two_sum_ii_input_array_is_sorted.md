
# Two Sum II - Input Array Is Sorted

## Problem

Given a 1-indexed array of integers `numbers` that is already sorted in non-decreasing order, find two numbers such that they add up to a specific `target` number. Let these two numbers be `numbers[index1]` and `numbers[index2]` where `1 <= index1 < index2 <= numbers.length`.

Return the indices of the two numbers, `index1` and `index2`, added by one as an integer array `[index1, index2]` of length 2.

The tests are generated such that there is exactly one solution. You may not use the same element twice.

Your solution must use only constant extra space.

## Solution

We can use the two-pointer technique to solve this problem in O(n) time and O(1) space. We initialize two pointers, `left` at the beginning of the array and `right` at the end. We then check the sum of the elements at these two pointers. If the sum is equal to the target, we have found our solution. If the sum is less than the target, we increment the `left` pointer to increase the sum. If the sum is greater than the target, we decrement the `right` pointer to decrease the sum. We continue this process until we find the two numbers.
