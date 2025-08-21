
#include <vector>
#include <queue>

class Solution {
public:
    std::vector<std::vector<int>> kClosest(std::vector<std::vector<int>>& points, int k) {
        auto compare = [](const std::vector<int>& a, const std::vector<int>& b) {
            return a[0] * a[0] + a[1] * a[1] < b[0] * b[0] + b[1] * b[1];
        };
        std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, decltype(compare)> pq(compare);

        for (auto& point : points) {
            pq.push(point);
            if (pq.size() > k) {
                pq.pop();
            }
        }

        std::vector<std::vector<int>> result;
        while (!pq.empty()) {
            result.push_back(pq.top());
            pq.pop();
        }
        return result;
    }
};
