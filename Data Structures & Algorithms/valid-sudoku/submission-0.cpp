class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rows[9][10] = {};
        bool cols[9][10] = {};
        bool boxes[9][10] = {};

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') continue;

                int d = board[r][c] - '0';          // convert char to int 1-9
                int box = (r / 3) * 3 + (c / 3);

                // If the digit already appeared → invalid
                if (rows[r][d] || cols[c][d] || boxes[box][d]) {
                    return false;
                }

                // Mark it as seen
                rows[r][d] = true;
                cols[c][d] = true;
                boxes[box][d] = true;
            }
        }
        return true;
    }
};