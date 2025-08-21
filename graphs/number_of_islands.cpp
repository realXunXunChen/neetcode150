#include <vector>
using namespace std;

class Solution {
private:
    void dfs(vector<vector<char>>& grid, int row, int col) {
        // 边界检查和水域检查
        if (row < 0 || col < 0 || row >= grid.size() || col >= grid[0].size() || grid[row][col] == '0') {
            return;
        }
        
        // 标记当前陆地为已访问（沉岛）
        grid[row][col] = '0';
        
        // 向四个方向继续DFS
        dfs(grid, row + 1, col);  // 下
        dfs(grid, row - 1, col);  // 上
        dfs(grid, row, col + 1);  // 右
        dfs(grid, row, col - 1);  // 左
    }
    
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) {
            return 0;
        }
        
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;
        
        // 遍历网格
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '1') {
                    count++;  // 发现新岛屿
                    dfs(grid, i, j);  // 沉岛，标记所有相连陆地
                }
            }
        }
        
        return count;
    }
};
// 时间复杂度：O(M×N)
// 空间复杂度：O(M×N)