
# Trapping Rain Water

## Problem

Given `n` non-negative integers representing an elevation map where the width of each bar is `1`, compute how much water it can trap after raining.

## Solution

We can solve this problem using the two-pointer technique. We initialize two pointers, `left` at the beginning of the array and `right` at the end. We also maintain two variables, `left_max` and `right_max`, which store the maximum height encountered so far from the left and right, respectively.

We move the pointers inwards. At each step, we compare `height[left]` and `height[right]`. If `height[left]` is smaller, we know that the amount of water that can be trapped at the `left` index is determined by `left_max`. We update `left_max` and add `left_max - height[left]` to our total trapped water. Then we move the `left` pointer to the right. We do the same for the `right` pointer if `height[right]` is smaller.
