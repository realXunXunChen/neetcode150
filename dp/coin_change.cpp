#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // dp[i] 表示凑成金额 i 所需的最少硬币数
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0;  // 凑成金额0需要0枚硬币
        
        // 计算每个金额所需的最少硬币数
        for (int i = 1; i <= amount; i++) {
            for (int coin : coins) {
                if (i >= coin) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }
        
        // 如果dp[amount]没有被更新，说明无法凑成
        return dp[amount] > amount ? -1 : dp[amount];
    }
};
// 时间复杂度：O(amount × coins.length)
// 空间复杂度：O(amount)