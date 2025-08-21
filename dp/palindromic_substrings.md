
# Palindromic Substrings

## Problem

Given a string `s`, return the number of palindromic substrings in it.

A string is a palindrome when it reads the same backward as forward.

A substring is a contiguous sequence of characters within the string.

## Solution

We can solve this problem by iterating through the string and for each character, expanding outwards to find all the palindromic substrings centered at that character. We need to consider both odd-length and even-length palindromes. For each character, we can have a palindrome of odd length centered at that character, and a palindrome of even length centered at that character and the next character.
