class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // for (auto x : points) cout << x[0] << " " << x[1] << endl;

        priority_queue<pair<double, vector<int>>, vector<pair<double, vector<int>>>, greater<>> heap;
        for (auto x : points) {
            double cur = sqrt((x[0] * x[0]) + (x[1] * x[1]));
            heap.push({cur, x});
        }

        vector<vector<int>> retArr;
        for (int i = 0; i < k; i++) {
            auto cur = heap.top().second;
            heap.pop();
            retArr.push_back(cur);
        }

        return retArr;
    }
};
