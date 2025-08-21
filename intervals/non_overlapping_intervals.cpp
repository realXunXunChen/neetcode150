#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return 0;
        }
        
        // 按照区间结束位置排序
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });
        
        int count = 0;  // 移除的区间数
        int end = intervals[0][1];  // 前一个选择区间的结束位置
        
        // 遍历排序后的区间
        for (int i = 1; i < intervals.size(); i++) {
            // 如果当前区间与前一个选择的区间重叠
            if (intervals[i][0] < end) {
                count++;  // 移除当前区间
            } else {
                end = intervals[i][1];  // 选择当前区间
            }
        }
        
        return count;
    }
};
// 时间复杂度：O(n log n)
// 空间复杂度：O(1)