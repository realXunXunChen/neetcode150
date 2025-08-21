#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(vector<int>& nums, vector<bool>& visited, vector<int>& path, vector<vector<int>>& result) {
        // 递归终止条件
        if (path.size() == nums.size()) {
            result.push_back(path);
            return;
        }
        
        // 尝试放置每个未使用的数字
        for (int i = 0; i < nums.size(); i++) {
            if (!visited[i]) {
                // 做选择
                visited[i] = true;
                path.push_back(nums[i]);
                
                // 递归处理下一个位置
                backtrack(nums, visited, path, result);
                
                // 撤销选择
                path.pop_back();
                visited[i] = false;
            }
        }
    }
    
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> path;
        vector<bool> visited(nums.size(), false);
        
        backtrack(nums, visited, path, result);
        
        return result;
    }
};
// 时间复杂度：O(n! × n)
// 空间复杂度：O(n)