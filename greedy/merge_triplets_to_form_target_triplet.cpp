
#include <vector>
#include <algorithm>

class Solution {
public:
    bool mergeTriplets(std::vector<std::vector<int>>& triplets, std::vector<int>& target) {
        std::vector<int> merged = {0, 0, 0};
        for (auto& triplet : triplets) {
            if (triplet[0] <= target[0] && triplet[1] <= target[1] && triplet[2] <= target[2]) {
                merged[0] = std::max(merged[0], triplet[0]);
                merged[1] = std::max(merged[1], triplet[1]);
                merged[2] = std::max(merged[2], triplet[2]);
            }
        }
        return merged == target;
    }
};
