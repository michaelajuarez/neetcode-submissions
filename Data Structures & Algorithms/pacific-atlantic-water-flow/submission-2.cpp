class Solution {
public:
    set<pair<int, int>> pacific;
    set<pair<int, int>> atlantic;
    vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void dfs(vector<vector<int>>& grid, int x, int y, int prev, char check) {
        if (check == 'p') {
            if (pacific.contains({x, y})) return;
        } else {
            if (atlantic.contains({x, y})) return;
        }
        if (x < 0 || y < 0 || x >= grid.size() || y >= grid[x].size() || grid[x][y] < prev) {
            return;
        }

        cout << x << " " << y << endl;
        if (check == 'p') {
            pacific.insert({x, y});
        } else {
            atlantic.insert({x, y});
        }

        for (auto [i, j] : dirs) {
            dfs(grid, x + i, y + j, grid[x][y], check);
        }
    }
    
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> retArr;

        for (int i = 0; i < heights.size(); i++) {
            for (int j = 0; j < heights[i].size(); j++) {
                if (i == 0 || j == 0) {
                    // pacific.insert({i, j});
                    dfs(heights, i, j, 0, 'p');
                }
                if (i == heights.size()-1 || j == heights[i].size()-1) {
                    // atlantic.insert({i, j});
                    dfs(heights, i, j, 0, 'a');
                }
            }
        }

        for (int i = 0; i < heights.size(); i++) {
            for (int j = 0; j < heights[i].size(); j++) {
                if (atlantic.contains({i, j}) && pacific.contains({i, j})) {
                    retArr.push_back({i, j});
                }
            }
        }

        return retArr;
    }
};
