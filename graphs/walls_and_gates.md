
# Walls and Gates

## Problem

You are given an `m x n` grid `rooms` initialized with these three possible values.

*   `-1` A wall or an obstacle.
*   `0` A gate.
*   `INF` Infinity means an empty room. We use the value `2147483647` to represent `INF` as you may assume that the distance to a gate is less than `2147483647`.

Fill each empty room with the distance to its nearest gate. If it is impossible to reach a gate, it should be filled with `INF`.

## Solution

We can solve this problem using a breadth-first search (BFS) approach. We can start a BFS from all the gates simultaneously. We can use a queue to store the gates. In each iteration of the BFS, we process all the cells in the queue and update the distance of their empty neighbors. We continue this process until the queue is empty.
