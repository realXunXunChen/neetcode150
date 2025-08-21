#include <string>
#include <cctype>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        
        while (left < right) {
            // 跳过左边的非字母数字字符
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            
            // 跳过右边的非字母数字字符
            while (left < right && !isalnum(s[right])) {
                right--;
            }
            
            // 比较字符（忽略大小写）
            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            
            left++;
            right--;
        }
        
        return true;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)