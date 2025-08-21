#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;  // 当前能到达的最远位置
        
        for (int i = 0; i < nums.size(); i++) {
            // 如果当前位置无法到达，返回false
            if (i > maxReach) {
                return false;
            }
            
            // 更新能到达的最远位置
            maxReach = max(maxReach, i + nums[i]);
            
            // 如果已经能到达最后一个下标，提前返回true
            if (maxReach >= nums.size() - 1) {
                return true;
            }
        }
        
        return maxReach >= nums.size() - 1;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)