
#include <vector>
#include <algorithm>

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int sold = 0, hold = -2147483648, rest = 0;
        for (int price : prices) {
            int prev_sold = sold;
            sold = hold + price;
            hold = std::max(hold, rest - price);
            rest = std::max(rest, prev_sold);
        }
        return std::max(sold, rest);
    }
};
