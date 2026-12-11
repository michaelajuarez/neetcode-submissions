class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> heap;
        unordered_map<int, int> check;
        for (auto x : nums) {
            check[x]++;
        }
        for (auto& [num, freq] : check) {
            heap.push({freq, num});
            if (heap.size() > k) {
                heap.pop();
            }
        }

        vector<int> retArr;
        for (int i = 0; i < k; i++) {
            retArr.push_back(heap.top().second);
            heap.pop();
        }

        return retArr;
    }
};
