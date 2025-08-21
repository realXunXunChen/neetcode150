
#include <vector>
#include <map>

class DetectSquares {
private:
    std::map<std::pair<int, int>, int> counts;

public:
    DetectSquares() {}
    
    void add(std::vector<int> point) {
        counts[{point[0], point[1]}]++;
    }
    
    int count(std::vector<int> point) {
        int x1 = point[0], y1 = point[1];
        int result = 0;
        for (auto& pair : counts) {
            int x3 = pair.first.first;
            int y3 = pair.first.second;
            if (x1 != x3 && y1 != y3 && std::abs(x1 - x3) == std::abs(y1 - y3)) {
                if (counts.count({x1, y3}) && counts.count({x3, y1})) {
                    result += counts[{x1, y3}] * counts[{x3, y1}] * pair.second;
                }
            }
        }
        return result;
    }
};
