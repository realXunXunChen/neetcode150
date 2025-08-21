
# K Closest Points to Origin

## Problem

Given an array of `points` where `points[i] = [xi, yi]` represents a point on the X-Y plane and an integer `k`, return the `k` closest points to the origin `(0, 0)`.

The distance between two points on the X-Y plane is the Euclidean distance (i.e., `√(x1 - x2)2 + (y1 - y2)2`).

You may return the answer in any order. The answer is guaranteed to be unique (except for the order that it is in).

## Solution

We can use a max-heap of size `k` to solve this problem. The max-heap will store the `k` closest points to the origin seen so far. When we iterate through the points, we calculate the distance of each point from the origin. We push the point onto the heap. If the size of the heap exceeds `k`, we pop the point with the largest distance. The `k` closest points will be in the heap at the end.
