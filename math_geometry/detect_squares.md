
# Detect Squares

## Problem

You are given a stream of points on a 2D plane. Design an algorithm that counts the number of ways to form axis-aligned squares with four of the points.

An axis-aligned square has its sides parallel to the x and y axes.

Implement the `DetectSquares` class.

## Solution

We can use a hash map to store the points and their frequencies. When we are asked to count the number of squares for a given point, we can iterate through all the other points in the hash map. For each other point, we can check if it can form a square with the given point. If it can, we can calculate the coordinates of the other two points of the square and check if they exist in the hash map. If they do, we can multiply their frequencies to get the number of ways to form the square.
