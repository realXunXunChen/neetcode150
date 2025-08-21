
#include <string>
#include <unordered_map>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.length() != t.length()) {
            return false;
        }
        std::unordered_map<char, int> counts;
        for (char c : s) {
            counts[c]++;
        }
        for (char c : t) {
            counts[c]--;
            if (counts[c] < 0) {
                return false;
            }
        }
        return true;
    }
};
