#include <string>
#include <utility>
using namespace std;

class Solution {
private:
    // 从中心向两边扩展，返回回文串的起始和结束位置
    pair<int, int> expandAroundCenter(const string& s, int left, int right) {
        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            left--;
            right++;
        }
        return {left + 1, right - 1};
    }
    
public:
    string longestPalindrome(string s) {
        if (s.empty()) {
            return "";
        }
        
        int start = 0, end = 0;
        
        for (int i = 0; i < s.length(); i++) {
            // 奇数长度回文串
            auto [left1, right1] = expandAroundCenter(s, i, i);
            // 偶数长度回文串
            auto [left2, right2] = expandAroundCenter(s, i, i + 1);
            
            // 更新最长回文串
            if (right1 - left1 > end - start) {
                start = left1;
                end = right1;
            }
            if (right2 - left2 > end - start) {
                start = left2;
                end = right2;
            }
        }
        
        return s.substr(start, end - start + 1);
    }
};
// 时间复杂度：O(n²)
// 空间复杂度：O(1)