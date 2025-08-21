#include <vector>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bits(n + 1, 0);
        
        for (int i = 1; i <= n; i++) {
            // 动态规划：bits[i] = bits[i >> 1] + (i & 1)
            bits[i] = bits[i >> 1] + (i & 1);
        }
        
        return bits;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)