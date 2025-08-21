
# Max Area of Island

## Problem

You are given an `m x n` binary matrix `grid`. An island is a group of `1`'s (representing land) connected 4-directionally (horizontal or vertical.) You may assume all four edges of the grid are surrounded by water.

The area of an island is the number of cells with a value `1` in the island.

Return the maximum area of an island in `grid`. If there is no island, return `0`.

## Solution

We can solve this problem by iterating through the grid and performing a depth-first search (DFS) or breadth-first search (BFS) whenever we encounter a land cell (`1`). The search will find all the connected land cells and count them. We can keep track of the maximum area found so far. To avoid recounting the same island, we can mark the visited land cells as water (`0`).
