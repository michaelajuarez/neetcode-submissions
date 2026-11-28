class Solution {
public:
    vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void dfs(vector<vector<char>>& grid, int x, int y) {
        if (x < 0 || y < 0 || x >= grid.size() || y >= grid[x].size() || grid[x][y] != '1') {
            return;
        }

        grid[x][y] = 'X';
        for (auto [i, j] : dirs) {
            int cur_x = x + i;
            int cur_y = y + j;
            dfs(grid, cur_x, cur_y);
        }
        return;
    }

    int numIslands(vector<vector<char>>& grid) {
        int retVal = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == '1') {
                    dfs(grid, i, j);
                    retVal++;
                }
            }
        }
        return retVal;
    }
};
