#include <vector>
#include <numeric>
using namespace std;

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        // 计算总油量和总消耗
        int totalGas = accumulate(gas.begin(), gas.end(), 0);
        int totalCost = accumulate(cost.begin(), cost.end(), 0);
        
        // 如果总油量小于总消耗，一定无解
        if (totalGas < totalCost) {
            return -1;
        }
        
        int currentGas = 0;  // 当前油量
        int start = 0;       // 起点
        
        // 遍历加油站
        for (int i = 0; i < gas.size(); i++) {
            currentGas += gas[i] - cost[i];
            
            // 如果当前油量小于0，说明无法从之前选择的起点到达当前位置
            if (currentGas < 0) {
                start = i + 1;      // 重新选择起点
                currentGas = 0;     // 重置当前油量
            }
        }
        
        return start;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)