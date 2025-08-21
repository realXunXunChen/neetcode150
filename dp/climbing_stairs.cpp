#include <vector>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) {
            return n;
        }
        
        // 只需要保存前两个状态值
        int prev2 = 1;  // dp[i-2]
        int prev1 = 2;  // dp[i-1]
        int current;    // dp[i]
        
        for (int i = 3; i <= n; i++) {
            current = prev1 + prev2;
            prev2 = prev1;
            prev1 = current;
        }
        
        return current;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)