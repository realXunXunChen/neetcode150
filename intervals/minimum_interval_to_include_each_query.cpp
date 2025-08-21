
#include <vector>
#include <algorithm>
#include <queue>

class Solution {
public:
    std::vector<int> minInterval(std::vector<std::vector<int>>& intervals, std::vector<int>& queries) {
        std::sort(intervals.begin(), intervals.end());
        std::vector<std::pair<int, int>> sorted_queries;
        for (int i = 0; i < queries.size(); ++i) {
            sorted_queries.push_back({queries[i], i});
        }
        std::sort(sorted_queries.begin(), sorted_queries.end());

        std::vector<int> result(queries.size());
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> pq;
        int i = 0;

        for (auto& query : sorted_queries) {
            while (i < intervals.size() && intervals[i][0] <= query.first) {
                pq.push({intervals[i][1] - intervals[i][0] + 1, intervals[i][1]});
                i++;
            }
            while (!pq.empty() && pq.top().second < query.first) {
                pq.pop();
            }
            result[query.second] = pq.empty() ? -1 : pq.top().first;
        }

        return result;
    }
};
