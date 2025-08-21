
# Balanced Binary Tree

## Problem

Given a binary tree, determine if it is height-balanced.

A height-balanced binary tree is a binary tree in which the depth of the two subtrees of every node never differs by more than one.

## Solution

We can solve this problem using a recursive approach. We can write a function that returns the height of a node. If the node is not balanced, we can return a special value (e.g., -1) to indicate this. For each node, we recursively calculate the heights of its left and right subtrees. If either of the subtrees is not balanced, or if the difference in their heights is greater than 1, then the current node is not balanced.
