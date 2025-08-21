
# Largest Rectangle in Histogram

## Problem

Given an array of integers `heights` representing the histogram's bar height where the width of each bar is `1`, return the area of the largest rectangle in the histogram.

## Solution

We can use a monotonic stack to solve this problem in O(n) time. The stack will store the indices of the bars, and we will maintain the property that the heights of the bars in the stack are in increasing order.

We iterate through the heights. For each height, we check if it is smaller than the height of the bar at the top of the stack. If it is, we pop the stack and calculate the area of the rectangle with the popped bar as the smallest bar. The width of this rectangle is the distance between the current index and the index of the new top of the stack. We repeat this process until the stack is empty or the current height is not smaller than the height at the top of the stack. Then, we push the index of the current bar onto the stack. After iterating through all the bars, we need to process the remaining bars in the stack.
