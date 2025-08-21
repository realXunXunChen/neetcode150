#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(vector<int>& nums, int start, vector<int>& subset, vector<vector<int>>& result) {
        // 将当前子集加入结果集
        result.push_back(subset);
        
        // 从start开始遍历剩余元素
        for (int i = start; i < nums.size(); i++) {
            // 选择当前元素
            subset.push_back(nums[i]);
            
            // 递归处理剩余元素
            backtrack(nums, i + 1, subset, result);
            
            // 回溯，移除当前元素
            subset.pop_back();
        }
    }
    
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> subset;
        
        backtrack(nums, 0, subset, result);
        
        return result;
    }
};
// 时间复杂度：O(2^n)
// 空间复杂度：O(n)