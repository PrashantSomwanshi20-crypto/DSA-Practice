class Solution {
public:
    bool checkValidGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        
        // The knight must start at the top-left cell (0, 0)
        if (grid[0][0] != 0) return false;
        
        // Store the coordinates (r, c) for each step number from 0 to n*n - 1
        vector<pair<int, int>> pos(n * n);
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                pos[grid[r][c]] = {r, c};
            }
        }
        
        // Check every consecutive move from 0 to n*n - 1
        for (int i = 0; i < n * n - 1; ++i) {
            auto [r1, c1] = pos[i];
            auto [r2, c2] = pos[i + 1];
            
            int dr = abs(r1 - r2);
            int dc = abs(c1 - c2);
            
            // A valid knight move is either (2, 1) or (1, 2)
            bool isValidKnightMove = (dr == 2 && dc == 1) || (dr == 1 && dc == 2);
            if (!isValidKnightMove) {
                return false;
            }
        }
        
        return true;
    }
};