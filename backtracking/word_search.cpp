#include <vector>
#include <string>
using namespace std;

class Solution {
private:
    bool backtrack(vector<vector<char>>& board, string& word, int row, int col, int index, vector<vector<bool>>& visited) {
        // 递归终止条件：已找到完整单词
        if (index == word.length()) {
            return true;
        }
        
        // 检查边界条件
        if (row < 0 || row >= board.size() || col < 0 || col >= board[0].size()) {
            return false;
        }
        
        // 检查是否已访问或字符不匹配
        if (visited[row][col] || board[row][col] != word[index]) {
            return false;
        }
        
        // 标记为已访问
        visited[row][col] = true;
        
        // 向四个方向递归搜索
        bool found = backtrack(board, word, row + 1, col, index + 1, visited) ||
                     backtrack(board, word, row - 1, col, index + 1, visited) ||
                     backtrack(board, word, row, col + 1, index + 1, visited) ||
                     backtrack(board, word, row, col - 1, index + 1, visited);
        
        // 回溯，恢复访问状态
        visited[row][col] = false;
        
        return found;
    }
    
public:
    bool exist(vector<vector<char>>& board, string word) {
        if (board.empty() || board[0].empty()) {
            return false;
        }
        
        int rows = board.size();
        int cols = board[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        
        // 遍历网格中的每个单元格作为起点
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (backtrack(board, word, i, j, 0, visited)) {
                    return true;
                }
            }
        }
        
        return false;
    }
};
// 时间复杂度：O(m×n×4^L)
// 空间复杂度：O(L)