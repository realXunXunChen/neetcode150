
# Spiral Matrix

## Problem

Given an `m x n` matrix, return all elements of the matrix in spiral order.

## Solution

We can solve this problem by simulating the spiral traversal. We can use four pointers to keep track of the boundaries of the matrix: `top`, `bottom`, `left`, and `right`. We can then traverse the matrix in a spiral order by moving right, down, left, and up, and updating the boundaries accordingly.
