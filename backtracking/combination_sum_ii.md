
# Combination Sum II

## Problem

Given a collection of candidate numbers `candidates` and a target number `target`, find all unique combinations in `candidates` where the candidate numbers sum to `target`.

Each number in `candidates` may only be used once in the combination.

Note: The solution set must not contain duplicate combinations.

## Solution

We can solve this problem using a backtracking approach. We first sort the candidates to handle duplicates. We can then write a recursive function that takes the current combination, the remaining target, and the starting index. In the recursive function, we iterate through the candidates starting from the given index. If a candidate is greater than the remaining target, we can stop. If a candidate is the same as the previous one, we skip it to avoid duplicates. Otherwise, we add the candidate to the current combination and recursively call the function with the updated target and index. After the recursive call, we backtrack by removing the candidate from the current combination.
