class Solution {
public:
    vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    int dfs(vector<vector<int>>& grid, int x, int y) {
        if (x < 0 || y < 0 || x >= grid.size() || y >= grid[x].size() || grid[x][y] != 1) {
            return 0;
        }

        grid[x][y] = 0;
        int retVal = 1;
        for (auto [i, j] : dirs) {
            int cur_x = x + i;
            int cur_y = y + j;
            retVal += dfs(grid, cur_x, cur_y);
        }
        return retVal;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int retVal = -1;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                retVal = max(retVal, dfs(grid, i, j));
            }
        }
        return retVal;
    }
};
