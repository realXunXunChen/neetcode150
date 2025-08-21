
#include <string>

class Solution {
private:
    int countSubstrings(const std::string& s, int left, int right) {
        int count = 0;
        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            count++;
            left--;
            right++;
        }
        return count;
    }

public:
    int countSubstrings(std::string s) {
        int count = 0;
        for (int i = 0; i < s.length(); ++i) {
            count += countSubstrings(s, i, i);
            count += countSubstrings(s, i, i + 1);
        }
        return count;
    }
};
