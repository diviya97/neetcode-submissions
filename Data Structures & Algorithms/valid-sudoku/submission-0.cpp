class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<bool> seen(10, false);

        for (int r = 0; r < 9; r++) {
            vector<bool> seen(10, false);
            for (int c = 0; c < 9; c++) {
                int num = (int)(board[r][c] - '0');
                if (1 <= num && num <= 9) {
                    if (seen[num] == true) return false;
                    seen[num] = true;
                }
            }
        }

        for (int c = 0; c < 9; c++) {
            vector<bool> seen(10, false);
            for (int r = 0; r < 9; r++) {
                int num = (int)(board[r][c] - '0');
                if (1 <= num && num <= 9) {
                    if (seen[num] == true) return false;
                    seen[num] = true;
                }
            }
        }

        for (int i = 0; i < 9; i += 3) {
            for (int j = 0; j < 9; j += 3) {
                vector<bool> seen(10, false);
                for (int k = i; k < i + 3; k += 1) {
                    for (int l = j; l < j + 3; l += 1) {
                        int num = (int)(board[k][l] - '0');
                        if (1 <= num && num <= 9) {
                            if (seen[num] == true) return false;
                            seen[num] = true;
                        }
                    }
                }
            }
        }

        return true;
    }
};
