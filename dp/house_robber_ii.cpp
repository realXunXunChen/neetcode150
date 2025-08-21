
#include <vector>
#include <algorithm>

class Solution {
private:
    int rob_simple(std::vector<int>& nums, int start, int end) {
        int prev1 = 0, prev2 = 0;
        for (int i = start; i <= end; ++i) {
            int temp = prev1;
            prev1 = std::max(prev2 + nums[i], prev1);
            prev2 = temp;
        }
        return prev1;
    }

public:
    int rob(std::vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }
        return std::max(rob_simple(nums, 0, n - 2), rob_simple(nums, 1, n - 1));
    }
};
