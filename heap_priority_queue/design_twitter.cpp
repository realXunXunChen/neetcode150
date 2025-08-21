
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <queue>

class Twitter {
private:
    int time = 0;
    std::unordered_map<int, std::vector<std::pair<int, int>>> tweets;
    std::unordered_map<int, std::unordered_set<int>> following;

public:
    Twitter() {}
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }
    
    std::vector<int> getNewsFeed(int userId) {
        std::priority_queue<std::pair<int, int>> pq;
        for (auto& tweet : tweets[userId]) {
            pq.push(tweet);
        }
        for (int followeeId : following[userId]) {
            for (auto& tweet : tweets[followeeId]) {
                pq.push(tweet);
            }
        }

        std::vector<int> feed;
        while (!pq.empty() && feed.size() < 10) {
            feed.push_back(pq.top().second);
            pq.pop();
        }
        return feed;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
