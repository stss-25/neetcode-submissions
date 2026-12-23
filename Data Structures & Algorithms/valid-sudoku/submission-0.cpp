#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = 9;
        vector<unordered_set<char>> rows(n);
        vector<unordered_set<char>> cols(n);
        vector<unordered_set<char>> boxes(n);

        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                char cell = board[r][c];

                // Skip empty cells
                if (cell == '.') {
                    continue;
                }

                // Check row
                if (rows[r].count(cell)) {
                    return false;
                }
                rows[r].insert(cell);

                // Check column
                if (cols[c].count(cell)) {
                    return false;
                }
                cols[c].insert(cell);

                // Check 3x3 sub-box
                int boxIndex = 3 * (r / 3) + (c / 3);
                if (boxes[boxIndex].count(cell)) {
                    return false;
                }
                boxes[boxIndex].insert(cell);
            }
        }

        return true;
    }
};