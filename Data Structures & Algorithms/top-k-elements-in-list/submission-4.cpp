class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> heap;
        unordered_map<int, int> check;
        for (auto x : nums) {
            check[x]++;
        }
        for (auto& [k, v] : check) {
            heap.push({v, k});
        }

        vector<int> retArr;
        for (int i = 0; i < k; i++) {
            retArr.push_back(heap.top().second);
            heap.pop();
        }

        return retArr;
    }
};
