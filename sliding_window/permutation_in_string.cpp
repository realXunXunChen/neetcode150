#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) {
            return false;
        }
        
        // 记录s1和s2窗口中字符的频率
        vector<int> s1Count(26, 0);
        vector<int> windowCount(26, 0);
        
        // 初始化s1的字符频率
        for (char c : s1) {
            s1Count[c - 'a']++;
        }
        
        int windowSize = s1.length();
        
        // 初始化s2前windowSize个字符的频率
        for (int i = 0; i < windowSize; i++) {
            windowCount[s2[i] - 'a']++;
        }
        
        // 检查初始窗口是否匹配
        if (s1Count == windowCount) {
            return true;
        }
        
        // 滑动窗口遍历s2
        for (int i = windowSize; i < s2.length(); i++) {
            // 添加新字符
            windowCount[s2[i] - 'a']++;
            // 移除旧字符
            windowCount[s2[i - windowSize] - 'a']--;
            
            // 检查当前窗口是否匹配
            if (s1Count == windowCount) {
                return true;
            }
        }
        
        return false;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)