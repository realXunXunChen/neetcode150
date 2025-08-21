
# Count Good Nodes in Binary Tree

## Problem

Given a binary tree `root`, a node `X` in the tree is named good if in the path from root to `X` there are no nodes with a value greater than `X`.

Return the number of good nodes in the binary tree.

## Solution

We can solve this problem using a depth-first search (DFS) approach. We can write a recursive function that takes a node and the maximum value encountered so far in the path from the root to the current node. If the current node's value is greater than or equal to the maximum value so far, it is a good node. We then recursively call the function for the left and right children, updating the maximum value so far.
