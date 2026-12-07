class Solution {
private:
    void dfs(int r, int c, int row, int col, auto& grid) {
        if (r < 0 || c < 0 || r >= row || c >= col || grid[r][c] == '0') {
            return;
        }
        grid[r][c] = '0';
        dfs(r - 1, c, row, col, grid);
        dfs(r + 1, c, row, col, grid);
        dfs(r, c - 1, row, col, grid);
        dfs(r, c + 1, row, col, grid);
    }
public:

    int numIslands(vector<vector<char>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        int island = 0;
        for (int r = 0; r < row; ++r)
            for (int c = 0; c < col; ++c) {
                if (grid[r][c] == '0') {
                    continue;
                }
                island++;
                dfs(r, c, row, col, grid);
            }
        return island;
    }
};
