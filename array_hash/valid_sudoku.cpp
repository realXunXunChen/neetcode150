
#include <vector>
#include <unordered_set>

class Solution {
public:
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
        std::vector<std::unordered_set<int>> rows(9);
        std::vector<std::unordered_set<int>> cols(9);
        std::vector<std::unordered_set<int>> boxes(9);

        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) {
                if (board[i][j] == '.') {
                    continue;
                }
                int num = board[i][j] - '0';
                int box_index = (i / 3) * 3 + (j / 3);

                if (rows[i].count(num) || cols[j].count(num) || boxes[box_index].count(num)) {
                    return false;
                }
                rows[i].insert(num);
                cols[j].insert(num);
                boxes[box_index].insert(num);
            }
        }
        return true;
    }
};
