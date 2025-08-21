
# Subtree of Another Tree

## Problem

Given the roots of two binary trees `root` and `subRoot`, return `true` if there is a subtree of `root` with the same structure and node values of `subRoot` and `false` otherwise.

A subtree of a binary tree `tree` is a tree that consists of a node in `tree` and all of this node's descendants. The tree `tree` could also be considered as a subtree of itself.

## Solution

We can solve this problem using a recursive approach. We can write a helper function that checks if two trees are identical. Then, we can traverse the main tree and for each node, check if the subtree rooted at that node is identical to the `subRoot` tree. If we find such a subtree, we return `true`. If we traverse the entire main tree and don't find such a subtree, we return `false`.
