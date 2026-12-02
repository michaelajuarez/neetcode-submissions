class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int, int>>> edges;
        for (auto x : times) {
            edges[x[0]].push_back({x[2], x[1]});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> heap;
        heap.push({0, k});

        set<int> visited;
        int time = 0;
        while (heap.size()) {
            auto cur = heap.top();
            heap.pop();
            int cost = cur.first;
            int dest = cur.second;
            if (visited.contains(dest)) {
                continue;
            }

            visited.insert(dest);
            time = cost;

            if (edges.contains(dest)) {
                for (auto x : edges[dest]) {
                    int c = x.first;
                    int d = x.second;
                    if (!visited.contains(d)) {
                        heap.push({cost + c, d});
                    }
                }
            }
        }

        // return visited.size() == n ? time : -1;
        if (visited.size() == n) {
            return time;
        }
        return -1;
    }
};
