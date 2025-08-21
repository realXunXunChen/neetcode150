
# Binary Tree Maximum Path Sum

## Problem

A path in a binary tree is a sequence of nodes where each pair of adjacent nodes in the sequence has an edge connecting them. A node can only appear in the sequence at most once. Note that the path does not need to pass through the root.

The path sum of a path is the sum of the node's values in the path.

Given the `root` of a binary tree, return the maximum path sum of any non-empty path.

## Solution

We can solve this problem using a recursive approach. For each node, the maximum path sum passing through it is the sum of its value and the maximum path sums of its left and right subtrees (if they are positive). We can write a recursive function that returns the maximum path sum starting from a node and going downwards. While calculating this, we can also update a global variable that stores the maximum path sum found so far.
