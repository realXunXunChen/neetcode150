#include <vector>
#include <queue>
#include <climits>
using namespace std;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        
        // 距离数组，初始化为无穷大
        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
        dist[0][0] = grid[0][0];
        
        // 优先队列，存储{时间, 行, 列}
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({grid[0][0], 0, 0});
        
        // 四个方向：上、下、左、右
        vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        
        // Dijkstra算法
        while (!pq.empty()) {
            auto current = pq.top();
            pq.pop();
            
            int currentDist = current[0];
            int row = current[1];
            int col = current[2];
            
            // 如果当前距离大于已知最短距离，跳过
            if (currentDist > dist[row][col]) {
                continue;
            }
            
            // 到达终点
            if (row == n - 1 && col == n - 1) {
                return currentDist;
            }
            
            // 更新邻居节点的距离
            for (const auto& dir : directions) {
                int newRow = row + dir[0];
                int newCol = col + dir[1];
                
                // 检查边界
                if (newRow >= 0 && newRow < n && newCol >= 0 && newCol < n) {
                    // 新的时间是当前时间和邻居格子高度的最大值
                    int newDist = max(currentDist, grid[newRow][newCol]);
                    
                    if (newDist < dist[newRow][newCol]) {
                        dist[newRow][newCol] = newDist;
                        pq.push({newDist, newRow, newCol});
                    }
                }
            }
        }
        
        return -1;
    }
};
// 时间复杂度：O(n² log n)
// 空间复杂度：O(n²)