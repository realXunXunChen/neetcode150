
# Cheapest Flights Within K Stops

## Problem

There are `n` cities connected by some number of flights. You are given an array `flights` where `flights[i] = [fromi, toi, pricei]` indicates that there is a flight from city `fromi` to city `toi` with cost `pricei`.

You are also given three integers `src`, `dst`, and `k`, return the cheapest price from `src` to `dst` with at most `k` stops. If there is no such route, return `-1`.

## Solution

We can solve this problem using a modified version of Dijkstra's algorithm or Bellman-Ford algorithm. For Dijkstra's, we can store the number of stops in the priority queue along with the cost. We only explore a path if the number of stops is within the limit. For Bellman-Ford, we can relax the edges `k+1` times. In each iteration, we update the minimum cost to reach each city with at most `i` stops.
