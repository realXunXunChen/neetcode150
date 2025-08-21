
# LRU Cache

## Problem

Design a data structure that follows the constraints of a Least Recently Used (LRU) cache.

Implement the `LRUCache` class:

*   `LRUCache(int capacity)` Initialize the LRU cache with positive size `capacity`.
*   `int get(int key)` Return the value of the `key` if the key exists, otherwise return `-1`.
*   `void put(int key, int value)` Update the value of the `key` if the `key` exists. Otherwise, add the `key-value` pair to the cache. If the number of keys exceeds the `capacity` from this operation, evict the least recently used key.

The functions `get` and `put` must each run in `O(1)` average time complexity.

## Solution

We can use a combination of a hash map and a doubly linked list to implement an LRU cache. The hash map will store the key and a pointer to the corresponding node in the doubly linked list. The doubly linked list will store the key-value pairs, with the most recently used items at the front and the least recently used items at the back.

When we `get` an item, we move it to the front of the list. When we `put` an item, we add it to the front of the list. If the cache is full, we remove the item from the back of the list.
