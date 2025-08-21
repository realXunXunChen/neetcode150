
# Group Anagrams

## Problem

Given an array of strings `strs`, group the anagrams together. You can return the answer in any order.

An **Anagram** is a word or phrase formed by rearranging the letters of a different word or phrase, typically using all the original letters exactly once.

## Solution

We can group the anagrams by using a hash map. The key of the hash map will be a sorted version of a string, and the value will be a list of strings that are anagrams of each other.

We iterate through the input array of strings. For each string, we sort it to get a canonical representation. We then use this sorted string as a key in our hash map. We append the original string to the list of strings associated with that key. After iterating through all the strings, the values of the hash map will be the groups of anagrams.
