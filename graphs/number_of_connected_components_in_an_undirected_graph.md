
# Number of Connected Components in an Undirected Graph

## Problem

You have a graph of `n` nodes. You are given an integer `n` and an array `edges` where `edges[i] = [ai, bi]` indicates that there is an edge between `ai` and `bi` in the graph.

Return the number of connected components in the graph.

## Solution

We can solve this problem using the union-find data structure. We can initialize `n` sets, one for each node. We can then iterate through the edges and union the sets of the two vertices of each edge. The number of connected components will be the number of disjoint sets at the end.
