#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(vector<int>& candidates, int target, int startIndex, 
                   vector<int>& path, int currentSum, vector<vector<int>>& result) {
        // 找到一个有效组合
        if (currentSum == target) {
            result.push_back(path);
            return;
        }
        
        // 剪枝：当前和已经超过目标值
        if (currentSum > target) {
            return;
        }
        
        // 尝试选择每个数字
        for (int i = startIndex; i < candidates.size(); i++) {
            // 选择当前数字
            path.push_back(candidates[i]);
            
            // 递归处理（注意：可以重复选择当前数字）
            backtrack(candidates, target, i, path, currentSum + candidates[i], result);
            
            // 回溯，移除当前数字
            path.pop_back();
        }
    }
    
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> path;
        
        backtrack(candidates, target, 0, path, 0, result);
        
        return result;
    }
};
// 时间复杂度：O(N^(T/M))
// 空间复杂度：O(T/M)