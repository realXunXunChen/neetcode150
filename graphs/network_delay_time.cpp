#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // 构建邻接表
        vector<vector<pair<int, int>>> graph(n + 1);
        for (const auto& time : times) {
            graph[time[0]].push_back({time[1], time[2]});
        }
        
        // 距离数组，初始化为无穷大
        vector<int> dist(n + 1, INT_MAX);
        dist[k] = 0;
        
        // 优先队列，存储{距离, 节点}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, k});
        
        // Dijkstra算法
        while (!pq.empty()) {
            auto [currentDist, node] = pq.top();
            pq.pop();
            
            // 如果当前距离大于已知最短距离，跳过
            if (currentDist > dist[node]) {
                continue;
            }
            
            // 更新邻居节点的距离
            for (const auto& [neighbor, weight] : graph[node]) {
                int newDist = currentDist + weight;
                if (newDist < dist[neighbor]) {
                    dist[neighbor] = newDist;
                    pq.push({newDist, neighbor});
                }
            }
        }
        
        // 找到最大距离
        int maxDist = 0;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) {
                return -1;  // 存在无法到达的节点
            }
            maxDist = max(maxDist, dist[i]);
        }
        
        return maxDist;
    }
};
// 时间复杂度：O(E log V)
// 空间复杂度：O(V + E)