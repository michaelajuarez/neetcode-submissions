class Solution {
public:
    vector<vector<int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    int bfs(vector<vector<int>>& grid, int x, int y, int island) {
        deque<pair<int, int>> q;
        q.push_back({x, y});
        int area = 1;
        grid[x][y] = island;
        
        while (q.size()) {
            int size = q.size();
            auto cur = q.front();
            q.pop_front();
            for (auto dir : dirs) {
                int cur_x = cur.first + dir[0];
                int cur_y = cur.second + dir[1];
                if (cur_x < 0 || cur_y < 0 || cur_x >= grid.size() || cur_y >= grid[cur_x].size() || grid[cur_x][cur_y] != 1) {
                    continue;
                }
                q.push_back({cur_x, cur_y});
                grid[cur_x][cur_y] = island;
                area++;
            }
        }
        return area;
    }

    void print(vector<vector<int>>& grid) {
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                cout << grid[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    int largestIsland(vector<vector<int>>& grid) {
        int island = 2;
        int area = 0;
        unordered_map<int, int> hold;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 1) {
                    int cur = bfs(grid, i, j, island);
                    hold.insert({island, cur});
                    area = max(area, cur);
                    island++;
                }
            }
        }

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 0) {
                    set<int> temp;
                    int tempArea = 1;
                    for (auto dir : dirs) {
                        int cur_x = i + dir[0];
                        int cur_y = j + dir[1];
                        if (cur_x < 0 || cur_y < 0 || cur_x >= grid.size() || cur_y >= grid[cur_x].size() || grid[cur_x][cur_y] == 0) {
                            continue;
                        }
                        int t = grid[cur_x][cur_y];
                        if (!temp.contains(t)) {
                            tempArea += hold[t];
                            temp.insert(t);
                        }
                    }
                    area = max(area, tempArea);
                }
            }
        }
        return area;
    }
};
