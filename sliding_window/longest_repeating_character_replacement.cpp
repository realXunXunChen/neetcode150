#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        // 记录窗口中每个字符的频率
        vector<int> count(26, 0);
        int maxCount = 0;  // 窗口中最高频率字符的频率
        int left = 0;
        int maxLength = 0;
        
        for (int right = 0; right < s.length(); right++) {
            // 更新右边界字符的频率
            count[s[right] - 'A']++;
            // 更新最高频率
            maxCount = max(maxCount, count[s[right] - 'A']);
            
            // 如果需要替换的字符数超过了k，收缩窗口
            if (right - left + 1 - maxCount > k) {
                count[s[left] - 'A']--;
                left++;
            }
            
            // 更新最大长度
            maxLength = max(maxLength, right - left + 1);
        }
        
        return maxLength;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)