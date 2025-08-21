#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int numDecodings(string s) {
        if (s.empty() || s[0] == '0') {
            return 0;
        }
        
        int n = s.length();
        vector<int> dp(n + 1, 0);
        dp[0] = 1;  // 空字符串有一种解码方法
        dp[1] = 1;  // 第一个字符不是'0'，有一种解码方法
        
        for (int i = 2; i <= n; i++) {
            // 单独解码当前字符
            if (s[i-1] != '0') {
                dp[i] += dp[i-1];
            }
            
            // 组合解码前两个字符
            int twoDigit = stoi(s.substr(i-2, 2));
            if (twoDigit >= 10 && twoDigit <= 26) {
                dp[i] += dp[i-2];
            }
        }
        
        return dp[n];
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(n)