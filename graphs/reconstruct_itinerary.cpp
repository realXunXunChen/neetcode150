
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <queue>

class Solution {
private:
    void dfs(std::string airport, std::unordered_map<std::string, std::priority_queue<std::string, std::vector<std::string>, std::greater<std::string>>>& adj, std::vector<std::string>& result) {
        while (!adj[airport].empty()) {
            std::string next_airport = adj[airport].top();
            adj[airport].pop();
            dfs(next_airport, adj, result);
        }
        result.push_back(airport);
    }

public:
    std::vector<std::string> findItinerary(std::vector<std::vector<std::string>>& tickets) {
        std::unordered_map<std::string, std::priority_queue<std::string, std::vector<std::string>, std::greater<std::string>>> adj;
        for (auto& ticket : tickets) {
            adj[ticket[0]].push(ticket[1]);
        }

        std::vector<std::string> result;
        dfs("JFK", adj, result);
        std::reverse(result.begin(), result.end());
        return result;
    }
};
