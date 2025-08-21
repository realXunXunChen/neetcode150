
#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    std::string multiply(std::string num1, std::string num2) {
        if (num1 == "0" || num2 == "0") {
            return "0";
        }
        int n1 = num1.length(), n2 = num2.length();
        std::vector<int> result(n1 + n2, 0);

        for (int i = n1 - 1; i >= 0; --i) {
            for (int j = n2 - 1; j >= 0; --j) {
                int mul = (num1[i] - '0') * (num2[j] - '0');
                int sum = result[i + j + 1] + mul;
                result[i + j + 1] = sum % 10;
                result[i + j] += sum / 10;
            }
        }

        std::string s;
        for (int digit : result) {
            if (!(s.empty() && digit == 0)) {
                s += std::to_string(digit);
            }
        }

        return s.empty() ? "0" : s;
    }
};
