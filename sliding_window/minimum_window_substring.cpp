#include <string>
#include <unordered_map>
#include <climits>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }
        
        // 记录t中字符的频率
        unordered_map<char, int> tCount;
        for (char c : t) {
            tCount[c]++;
        }
        
        // 记录当前窗口中字符的频率
        unordered_map<char, int> windowCount;
        
        // 记录已经满足频率要求的字符种类数
        int required = tCount.size();
        int formed = 0;
        
        // 记录最小窗口的起始位置和长度
        int minLen = INT_MAX;
        int minStart = 0;
        
        int left = 0;
        int right = 0;
        
        while (right < s.length()) {
            // 扩展右边界
            char rightChar = s[right];
            windowCount[rightChar]++;
            
            // 检查当前字符是否满足频率要求
            if (tCount.count(rightChar) && 
                windowCount[rightChar] == tCount[rightChar]) {
                formed++;
            }
            
            // 尝收缩左边界直到窗口不再满足条件
            while (left <= right && formed == required) {
                // 更新最小窗口
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    minStart = left;
                }
                
                // 收缩左边界
                char leftChar = s[left];
                windowCount[leftChar]--;
                
                // 检查移除字符后是否仍满足频率要求
                if (tCount.count(leftChar) && 
                    windowCount[leftChar] < tCount[leftChar]) {
                    formed--;
                }
                
                left++;
            }
            
            right++;
        }
        
        return minLen == INT_MAX ? "" : s.substr(minStart, minLen);
    }
};
// 时间复杂度：O(|s| + |t|)
// 空间复杂度：O(|s| + |t|)