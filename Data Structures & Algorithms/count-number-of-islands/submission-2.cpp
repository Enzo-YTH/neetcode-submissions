class Solution {
private:
    void bfs(int startR, int startC, int row, int col, auto& grid) {
        constexpr int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        std::queue<pair<int, int>> q;
        q.push({startR, startC});
        grid[startR][startC] = '0';
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            for (int i = 0; i < 4; ++i) {
                int nr = r + dirs[i][0];
                int nc = c + dirs[i][1];
                if (nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == '1') {
                    grid[nr][nc] = '0';
                    q.push({nr, nc});
                }
            }
        }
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
                bfs(r, c, row, col, grid);
            }
        return island;
    }
};
