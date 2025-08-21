
# Design Twitter

## Problem

Design a simplified version of Twitter where users can post tweets, follow/unfollow another user, and is able to see the 10 most recent tweets in the user's news feed. Implement the `Twitter` class.

## Solution

We can use a combination of hash maps and a min-heap to solve this problem. We can use a hash map to store the users a user follows. We can use another hash map to store the tweets a user has posted. To get the news feed, we can get the tweets of the user and the users they follow. We can then use a min-heap of size 10 to get the 10 most recent tweets.
