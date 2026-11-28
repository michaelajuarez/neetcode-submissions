class Solution {
public:
    vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void islandsAndTreasure(vector<vector<int>>& grid) {
        deque<pair<int, int>> queue;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 0) {
                    queue.push_back({i, j});
                }
            }
        }

        int level = 1;
        while (queue.size()) {
            int length = queue.size();
            for (int i = 0; i < length; i++) {
                auto cur = queue.front();
                queue.pop_front();
                // if (grid[cur.first][cur.second] != 2147483647) {
                //     grid[cur.first][cur.second] = min(grid[cur.first][cur.second], level);
                // } else {
                //     grid[cur.first][cur.second] = level;
                // }
                for (auto [x, y] : dirs) {
                    int cur_x = cur.first + x;
                    int cur_y = cur.second + y;
                    if (cur_x < 0 || cur_y < 0 || cur_x >= grid.size() || cur_y >= grid[cur_x].size() || grid[cur_x][cur_y] != 2147483647) {
                        continue;
                    }
                    grid[cur_x][cur_y] = level;
                    queue.push_back({cur_x, cur_y});
                }
            }
            level++;
        }
    }
};
