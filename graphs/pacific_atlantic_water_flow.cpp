#include <vector>
using namespace std;

class Solution {
private:
    void dfs(vector<vector<int>>& heights, vector<vector<bool>>& visited, int i, int j) {
        int m = heights.size();
        int n = heights[0].size();
        
        // 标记为已访问
        visited[i][j] = true;
        
        // 四个方向：上、下、左、右
        vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        
        // 向四个方向搜索
        for (const auto& dir : directions) {
            int newI = i + dir[0];
            int newJ = j + dir[1];
            
            // 检查边界和访问状态以及高度条件
            if (newI >= 0 && newI < m && newJ >= 0 && newJ < n && 
                !visited[newI][newJ] && heights[newI][newJ] >= heights[i][j]) {
                dfs(heights, visited, newI, newJ);
            }
        }
    }
    
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if (heights.empty() || heights[0].empty()) {
            return {};
        }
        
        int m = heights.size();
        int n = heights[0].size();
        
        // 记录可以流到太平洋和大西洋的单元格
        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));
        
        // 从太平洋边界开始搜索
        for (int i = 0; i < m; i++) {
            dfs(heights, pacific, i, 0);  // 左边界
        }
        for (int j = 0; j < n; j++) {
            dfs(heights, pacific, 0, j);  // 上边界
        }
        
        // 从大西洋边界开始搜索
        for (int i = 0; i < m; i++) {
            dfs(heights, atlantic, i, n - 1);  // 右边界
        }
        for (int j = 0; j < n; j++) {
            dfs(heights, atlantic, m - 1, j);  // 下边界
        }
        
        // 收集同时可以流到两个海洋的单元格
        vector<vector<int>> result;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (pacific[i][j] && atlantic[i][j]) {
                    result.push_back({i, j});
                }
            }
        }
        
        return result;
    }
};
// 时间复杂度：O(m×n)
// 空间复杂度：O(m×n)