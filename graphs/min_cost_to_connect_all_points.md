
# Min Cost to Connect All Points

## Problem

You are given an array `points` representing integer coordinates of some points on a 2D-plane, where `points[i] = [xi, yi]`.

The cost of connecting two points `[xi, yi]` and `[xj, yj]` is the manhattan distance between them: `|xi - xj| + |yi - yj|`.

Return the minimum cost to make all points connected. All points are connected if there is exactly one simple path between any two points.

## Solution

We can solve this problem by finding the minimum spanning tree (MST) of the graph where the points are the vertices and the edges are the manhattan distances between the points. We can use Prim's algorithm or Kruskal's algorithm to find the MST. For Prim's algorithm, we can start with an arbitrary point and iteratively add the closest point to the MST. For Kruskal's algorithm, we can sort all the edges by weight and add them to the MST if they don't form a cycle.
