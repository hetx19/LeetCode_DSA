class Solution {
private:
    int solve(vector<vector<int>>& grid, int n, int m, int row, int col) {
        if (row < 0 || row >= n || col < 0 || col >= m) {
            return 1;
        }
        
        return !grid[row][col];
    }

public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size(), m =grid[0].size();
        int ans = 0;

        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {
                if (grid[row][col] == 1) {
                    ans += solve(grid, n, m, row - 1, col) + solve(grid, n, m, row, col - 1) + solve(grid, n, m, row + 1, col) + solve(grid, n, m, row, col + 1);
                } 
            }
        }

        return ans;
    }
};