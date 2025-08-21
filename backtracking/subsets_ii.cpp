#include <vector>
#include <algorithm>
using namespace std;

class Solution {
private:
    void backtrack(vector<int>& nums, int start, vector<int>& subset, vector<vector<int>>& result) {
        // 将当前子集加入结果集
        result.push_back(subset);
        
        for (int i = start; i < nums.size(); i++) {
            // 跳过重复元素
            if (i > start && nums[i] == nums[i - 1]) {
                continue;
            }
            
            // 选择当前元素
            subset.push_back(nums[i]);
            
            // 递归处理剩余元素
            backtrack(nums, i + 1, subset, result);
            
            // 回溯，移除当前元素
            subset.pop_back();
        }
    }
    
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        // 首先对数组进行排序
        sort(nums.begin(), nums.end());
        
        vector<vector<int>> result;
        vector<int> subset;
        
        backtrack(nums, 0, subset, result);
        
        return result;
    }
};
// 时间复杂度：O(2^n)
// 空间复杂度：O(n)