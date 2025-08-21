#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return {};
        }
        
        // 按照区间起始位置排序
        sort(intervals.begin(), intervals.end());
        
        vector<vector<int>> merged;
        merged.push_back(intervals[0]);
        
        for (int i = 1; i < intervals.size(); i++) {
            // 获取当前合并区间的结束位置
            int lastEnd = merged.back()[1];
            
            // 获取当前区间的起始和结束位置
            int currentStart = intervals[i][0];
            int currentEnd = intervals[i][1];
            
            // 判断是否重叠
            if (currentStart <= lastEnd) {
                // 重叠，更新合并区间的结束位置
                merged.back()[1] = max(lastEnd, currentEnd);
            } else {
                // 不重叠，添加新区间
                merged.push_back({currentStart, currentEnd});
            }
        }
        
        return merged;
    }
};
// 时间复杂度：O(n log n)
// 空间复杂度：O(1)