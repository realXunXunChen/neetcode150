
# Valid Anagram

## Problem

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

An **Anagram** is a word or phrase formed by rearranging the letters of a different word or phrase, typically using all the original letters exactly once.

## Solution

To determine if `t` is an anagram of `s`, we can count the frequency of each character in both strings. If the character counts are identical for both strings, then `t` is an anagram of `s`.

A common approach is to use a hash map (or an array of size 26 for lowercase English letters) to store the character frequencies of `s`. Then, we iterate through `t` and decrement the count for each character. If we encounter a character in `t` that is not in `s` or if the frequency of a character becomes negative, `t` is not an anagram. Finally, we check if all character counts in the hash map are zero.
