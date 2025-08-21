
#include <vector>
#include <numeric>

class Solution {
public:
    int findTargetSumWays(std::vector<int>& nums, int target) {
        int sum = std::accumulate(nums.begin(), nums.end(), 0);
        if (std::abs(target) > sum || (sum + target) % 2 != 0) {
            return 0;
        }
        int new_target = (sum + target) / 2;
        std::vector<int> dp(new_target + 1, 0);
        dp[0] = 1;

        for (int num : nums) {
            for (int i = new_target; i >= num; --i) {
                dp[i] += dp[i - num];
            }
        }

        return dp[new_target];
    }
};
