#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n, 1);
        
        // 计算每个位置左侧所有元素的乘积
        for (int i = 1; i < n; i++) {
            result[i] = result[i-1] * nums[i-1];
        }
        
        // 计算右侧乘积并合并
        int right_product = 1;
        for (int i = n-1; i >= 0; i--) {
            result[i] *= right_product;
            right_product *= nums[i];
        }
        
        return result;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1) (不计算输出数组)