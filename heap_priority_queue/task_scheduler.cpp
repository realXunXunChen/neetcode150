#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // 统计每种任务的出现次数
        vector<int> count(26, 0);
        for (char task : tasks) {
            count[task - 'A']++;
        }
        
        // 找到最大出现次数
        int maxCount = *max_element(count.begin(), count.end());
        
        // 统计出现次数为maxCount的任务种类数
        int maxCountTasks = 0;
        for (int c : count) {
            if (c == maxCount) {
                maxCountTasks++;
            }
        }
        
        // 计算所需时间
        int partCnt = maxCount - 1;
        int partLength = n + 1 - maxCountTasks;
        int emptySlots = partCnt * partLength;
        int availableTasks = tasks.size() - maxCount * maxCountTasks;
        int idles = max(0, emptySlots - availableTasks);
        
        return tasks.size() + idles;
    }
};
// 时间复杂度：O(m)
// 空间复杂度：O(1)