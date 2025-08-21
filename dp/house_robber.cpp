#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }
        
        if (nums.size() == 1) {
            return nums[0];
        }
        
        // 只需要保存前两个状态值
        int prev2 = 0;  // dp[i-2]
        int prev1 = nums[0];  // dp[i-1]
        int current;    // dp[i]
        
        for (int i = 2; i <= nums.size(); i++) {
            current = max(prev1, prev2 + nums[i-1]);
            prev2 = prev1;
            prev1 = current;
        }
        
        return current;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)