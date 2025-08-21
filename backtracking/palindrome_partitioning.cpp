
#include <vector>
#include <string>

class Solution {
private:
    bool isPalindrome(const std::string& s, int start, int end) {
        while (start < end) {
            if (s[start++] != s[end--]) {
                return false;
            }
        }
        return true;
    }

    void backtrack(std::vector<std::vector<std::string>>& result, std::vector<std::string>& partition, const std::string& s, int start) {
        if (start == s.length()) {
            result.push_back(partition);
            return;
        }
        for (int i = start; i < s.length(); ++i) {
            if (isPalindrome(s, start, i)) {
                partition.push_back(s.substr(start, i - start + 1));
                backtrack(result, partition, s, i + 1);
                partition.pop_back();
            }
        }
    }

public:
    std::vector<std::vector<std::string>> partition(std::string s) {
        std::vector<std::vector<std::string>> result;
        std::vector<std::string> partition;
        backtrack(result, partition, s, 0);
        return result;
    }
};
