class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> degree(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for (auto x : prerequisites) {
            degree[x[1]]++;
            adj[x[0]].push_back(x[1]);
        }

        queue<int> q;
        for (int i = 0; i < numCourses; i++) {
            if (degree[i] == 0) {
                q.push(i);
            }
        }

        int finish = 0;
        while (q.size()) {
            int cur = q.front();
            q.pop();
            finish++;
            for (auto x : adj[cur]) {
                degree[x]--;
                if (degree[x] <= 0) {
                    q.push(x);
                }
            }
        }

        return finish == numCourses;
    }
};
