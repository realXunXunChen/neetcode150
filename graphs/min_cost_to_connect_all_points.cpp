
#include <vector>
#include <queue>
#include <cmath>

class Solution {
public:
    int minCostConnectPoints(std::vector<std::vector<int>>& points) {
        int n = points.size();
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> pq;
        std::vector<bool> visited(n, false);
        pq.push({0, 0});
        int cost = 0;
        int edges = 0;

        while (!pq.empty() && edges < n) {
            auto [w, u] = pq.top();
            pq.pop();

            if (visited[u]) {
                continue;
            }
            visited[u] = true;
            cost += w;
            edges++;

            for (int v = 0; v < n; ++v) {
                if (!visited[v]) {
                    int dist = std::abs(points[u][0] - points[v][0]) + std::abs(points[u][1] - points[v][1]);
                    pq.push({dist, v});
                }
            }
        }

        return cost;
    }
};
