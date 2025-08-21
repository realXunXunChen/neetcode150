
#include <vector>
#include <map>

class Solution {
public:
    bool isNStraightHand(std::vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) {
            return false;
        }
        std::map<int, int> counts;
        for (int card : hand) {
            counts[card]++;
        }

        for (auto& pair : counts) {
            if (pair.second > 0) {
                for (int i = 1; i < groupSize; ++i) {
                    if (counts[pair.first + i] < pair.second) {
                        return false;
                    }
                    counts[pair.first + i] -= pair.second;
                }
            }
        }

        return true;
    }
};
