#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> charIndex;
        int left = 0;
        int maxLength = 0;
        
        for (int right = 0; right < s.length(); right++) {
            char currentChar = s[right];
            
            // 如果字符已存在且在当前窗口内，则移动左指针
            if (charIndex.find(currentChar) != charIndex.end() && 
                charIndex[currentChar] >= left) {
                left = charIndex[currentChar] + 1;
            }
            
            // 更新字符的最新位置
            charIndex[currentChar] = right;
            
            // 更新最大长度
            maxLength = max(maxLength, right - left + 1);
        }
        
        return maxLength;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(min(m,n))，其中m是字符集大小