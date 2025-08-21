
# Container With Most Water

## Problem

You are given an integer array `height` of length `n`. There are `n` vertical lines drawn such that the two endpoints of the `ith` line are `(i, 0)` and `(i, height[i])`.

Find two lines that together with the x-axis form a container, such that the container contains the most water.

Return the maximum amount of water a container can store.

**Notice** that you may not slant the container.

## Solution

We can use the two-pointer technique to solve this problem in O(n) time. We initialize two pointers, `left` at the beginning of the array and `right` at the end. The area of the container is determined by the shorter of the two lines and the distance between them. We calculate the area and keep track of the maximum area found so far.

To potentially find a larger area, we need to move the pointers. If we move the pointer pointing to the taller line, the width of the container will decrease, and the height will be limited by the shorter line, so the area will definitely decrease. Therefore, we should move the pointer pointing to the shorter line, as this gives us a chance to find a taller line and thus a larger area.
