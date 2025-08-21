
# Hand of Straights

## Problem

Alice has some number of cards and she wants to rearrange the cards into groups of size `groupSize`. Each group must be a straight, meaning it consists of `groupSize` consecutive cards.

Given an integer array `hand` where `hand[i]` is the value written on the `ith` card and an integer `groupSize`, return `true` if she can rearrange the cards, and `false` otherwise.

## Solution

We can solve this problem using a greedy approach with a hash map. We first count the frequency of each card. Then, we iterate through the sorted unique card values. For each card, we check if we can form a straight of size `groupSize` starting with this card. If we can, we decrement the frequency of the cards in the straight. If we cannot, we return `false`.
