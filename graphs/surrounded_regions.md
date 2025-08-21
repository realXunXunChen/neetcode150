
# Surrounded Regions

## Problem

Given an `m x n` matrix `board` containing `'X'` and `'O'` (the letter O), capture all regions that are 4-directionally surrounded by `'X'`.

A region is captured by flipping all `'O'`s into `'X'`s in that surrounded region.

## Solution

We can solve this problem by starting from the `'O'`s on the border of the board and performing a depth-first search (DFS) or breadth-first search (BFS) to find all the connected `'O'`s. These `'O'`s are not surrounded by `'X'`s, so they should not be flipped. We can mark these `'O'`s with a temporary marker (e.g., `'T'`). After checking all the border `'O'`s, we can iterate through the board again. Any remaining `'O'`s are surrounded by `'X'`s and should be flipped to `'X'`. The `'T'`s should be flipped back to `'O'`s.
