
#include <vector>
#include <stack>

class Solution {
public:
    std::vector<int> dailyTemperatures(std::vector<int>& temperatures) {
        std::vector<int> answer(temperatures.size(), 0);
        std::stack<int> s;
        for (int i = 0; i < temperatures.size(); ++i) {
            while (!s.empty() && temperatures[s.top()] < temperatures[i]) {
                int index = s.top();
                s.pop();
                answer[index] = i - index;
            }
            s.push(i);
        }
        return answer;
    }
};
