class Solution {
public:
    void solve(int row, int n, vector<string>& board, vector<vector<string>>& ans,
               vector<bool>& cols, vector<bool>& leftDiagonal, vector<bool>& rightDiagonal) {
        // Base case: If all queens are placed, add the board configuration to the answer
        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {
            // Check if the current position is safe
            if (!cols[col] && !leftDiagonal[row - col + n - 1] && !rightDiagonal[row + col]) {
                // Place the queen
                board[row][col] = 'Q';
                cols[col] = true;
                leftDiagonal[row - col + n - 1] = true;
                rightDiagonal[row + col] = true;

                // Recurse to place the next queen in the next row
                solve(row + 1, n, board, ans, cols, leftDiagonal, rightDiagonal);

                // Backtrack: Remove the queen and reset the state
                board[row][col] = '.';
                cols[col] = false;
                leftDiagonal[row - col + n - 1] = false;
                rightDiagonal[row + col] = false;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        vector<bool> cols(n, false);
        vector<bool> leftDiagonal(2 * n - 1, false);
        vector<bool> rightDiagonal(2 * n - 1, false);

        solve(0, n, board, ans, cols, leftDiagonal, rightDiagonal);
        return ans;
    }
};