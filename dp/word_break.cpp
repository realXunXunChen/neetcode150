#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // 将字典转换为哈希集以提高查找效率
        unordered_set<string> wordSet(wordDict.begin(), wordDict.end());
        
        // dp[i] 表示字符串 s 的前 i 个字符能否被拆分
        vector<bool> dp(s.length() + 1, false);
        dp[0] = true;  // 空字符串可以被拆分
        
        // 计算每个位置是否可以被拆分
        for (int i = 1; i <= s.length(); i++) {
            for (int j = 0; j < i; j++) {
                // 如果前j个字符可以被拆分，且s[j...i-1]在字典中
                if (dp[j] && wordSet.count(s.substr(j, i - j))) {
                    dp[i] = true;
                    break;
                }
            }
        }
        
        return dp[s.length()];
    }
};
// 时间复杂度：O(n²)
// 空间复杂度：O(n + m)