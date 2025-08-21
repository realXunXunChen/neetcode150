
# Rotting Oranges

## Problem

You are given an `m x n` `grid` where each cell can have one of three values:

*   `0` representing an empty cell,
*   `1` representing a fresh orange, or
*   `2` representing a rotten orange.

Every minute, any fresh orange that is 4-directionally adjacent to a rotten orange becomes rotten.

Return the minimum number of minutes that must elapse until no cell has a fresh orange. If this is impossible, return `-1`.

## Solution

We can solve this problem using a breadth-first search (BFS) approach. We can start a BFS from all the rotten oranges. We can use a queue to store the rotten oranges. In each iteration of the BFS, we process all the rotten oranges in the queue and add their fresh neighbors to the queue. We also keep track of the number of minutes elapsed. After the BFS is complete, we check if there are any fresh oranges left. If there are, it is impossible to rot all the oranges, so we return `-1`. Otherwise, we return the number of minutes elapsed.
