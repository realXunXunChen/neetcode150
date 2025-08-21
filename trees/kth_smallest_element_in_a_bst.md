
# Kth Smallest Element in a BST

## Problem

Given the `root` of a binary search tree, and an integer `k`, return the `kth` smallest value (1-indexed) of all the values of the nodes in the tree.

## Solution

We can solve this problem by performing an in-order traversal of the BST. An in-order traversal of a BST visits the nodes in ascending order. We can keep a counter and stop when we have visited `k` nodes. The value of the `kth` node we visit will be the `kth` smallest element.
