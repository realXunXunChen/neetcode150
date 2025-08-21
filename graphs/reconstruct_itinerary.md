
# Reconstruct Itinerary

## Problem

You are given a list of airline `tickets` where `tickets[i] = [fromi, toi]` represent the departure and the arrival airports of one flight. Reconstruct the itinerary in order and return it.

All of the tickets belong to a man who departs from `"JFK"`. Thus, the itinerary must begin with `"JFK"`.

If there are multiple valid itineraries, you should return the itinerary that has the smallest lexical order when read as a single string. For example, the itinerary `["JFK", "LGA"]` has a smaller lexical order than `["JFK", "LGB"]`.

You may assume all tickets form at least one valid itinerary. You must use all the tickets once and only once.

## Solution

We can solve this problem using a depth-first search (DFS) approach with post-order traversal (Hierholzer's algorithm). We can represent the tickets as a graph where the airports are the nodes and the tickets are the edges. We can use a hash map to store the adjacency list of the graph, where the values are sorted in lexical order. We can then start a DFS from `"JFK"`. In the DFS, we visit the neighbors of the current airport in lexical order. After visiting all the neighbors, we add the current airport to our result. The result will be in reverse order, so we need to reverse it at the end.
