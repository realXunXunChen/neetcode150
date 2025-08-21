
#include <vector>
#include <queue>

class Solution {
public:
    int findCheapestPrice(int n, std::vector<std::vector<int>>& flights, int src, int dst, int k) {
        std::vector<std::vector<std::pair<int, int>>> adj(n);
        for (auto& flight : flights) {
            adj[flight[0]].push_back({flight[1], flight[2]});
        }

        std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, std::greater<std::vector<int>>> pq;
        pq.push({0, src, 0});
        std::vector<int> stops(n, 1e9);

        while (!pq.empty()) {
            auto curr = pq.top();
            pq.pop();
            int cost = curr[0];
            int u = curr[1];
            int s = curr[2];

            if (s > k + 1 || s >= stops[u]) {
                continue;
            }
            stops[u] = s;

            if (u == dst) {
                return cost;
            }

            for (auto& edge : adj[u]) {
                pq.push({cost + edge.second, edge.first, s + 1});
            }
        }

        return -1;
    }
};
