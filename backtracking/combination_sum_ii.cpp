
#include <vector>
#include <algorithm>

class Solution {
private:
    void backtrack(std::vector<std::vector<int>>& result, std::vector<int>& combination, std::vector<int>& candidates, int target, int start) {
        if (target == 0) {
            result.push_back(combination);
            return;
        }
        if (target < 0) {
            return;
        }
        for (int i = start; i < candidates.size(); ++i) {
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }
            combination.push_back(candidates[i]);
            backtrack(result, combination, candidates, target - candidates[i], i + 1);
            combination.pop_back();
        }
    }

public:
    std::vector<std::vector<int>> combinationSum2(std::vector<int>& candidates, int target) {
        std::sort(candidates.begin(), candidates.end());
        std::vector<std::vector<int>> result;
        std::vector<int> combination;
        backtrack(result, combination, candidates, target, 0);
        return result;
    }
};
