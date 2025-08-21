
#include <vector>
#include <algorithm>
#include <stack>

class Solution {
public:
    int carFleet(int target, std::vector<int>& position, std::vector<int>& speed) {
        int n = position.size();
        if (n == 0) {
            return 0;
        }

        std::vector<std::pair<int, int>> cars;
        for (int i = 0; i < n; ++i) {
            cars.push_back({position[i], speed[i]});
        }
        std::sort(cars.begin(), cars.end());

        std::stack<double> s;
        for (int i = n - 1; i >= 0; --i) {
            double time = (double)(target - cars[i].first) / cars[i].second;
            if (s.empty() || time > s.top()) {
                s.push(time);
            }
        }
        return s.size();
    }
};
