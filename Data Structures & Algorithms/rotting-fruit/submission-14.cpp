class Solution {
public:
    vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int orangesRotting(vector<vector<int>>& grid) {
        deque<pair<int, int>> queue;
        int fresh = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 1) {
                    fresh++;
                }
                if (grid[i][j] == 2) {
                    queue.push_back({i, j});
                }
            }
        }
        
        int level = 0;
        while (fresh && queue.size()) {
            int length = queue.size();
            for (int i = 0; i < length; i++) {
                auto cur = queue.front();
                queue.pop_front();
                for (auto [x, y] : dirs) {
                    int cur_x = cur.first + x;
                    int cur_y = cur.second + y;
                    if (cur_x < 0 || cur_y < 0 || cur_x >= grid.size() || cur_y >= grid[cur_x].size() || grid[cur_x][cur_y] != 1) {
                        continue;
                    }
                    grid[cur_x][cur_y] = 2;
                    queue.push_back({cur_x, cur_y});
                    fresh--;
                }
            }
            level++;
        }

        // for (int i = 0; i < grid.size(); i++) {
        //     for (int j = 0; j < grid[i].size(); j++) {
        //         if (grid[i][j] == 1) return -1;
        //     }
        // }
        // return level;
        if (fresh == 0) {
            return level;
        }
        return -1;
    }
};
