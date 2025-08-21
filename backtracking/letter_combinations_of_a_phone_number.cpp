
#include <vector>
#include <string>
#include <unordered_map>

class Solution {
private:
    void backtrack(std::vector<std::string>& result, std::string& combination, const std::string& digits, int index, const std::unordered_map<char, std::string>& letters) {
        if (index == digits.length()) {
            result.push_back(combination);
            return;
        }
        char digit = digits[index];
        const std::string& current_letters = letters.at(digit);
        for (char letter : current_letters) {
            combination.push_back(letter);
            backtrack(result, combination, digits, index + 1, letters);
            combination.pop_back();
        }
    }

public:
    std::vector<std::string> letterCombinations(std::string digits) {
        if (digits.empty()) {
            return {};
        }
        std::unordered_map<char, std::string> letters = {
            {'2', "abc"}, {'3', "def"}, {'4', "ghi"}, {'5', "jkl"},
            {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}
        };
        std::vector<std::string> result;
        std::string combination;
        backtrack(result, combination, digits, 0, letters);
        return result;
    }
};
