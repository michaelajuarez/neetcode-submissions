class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> heap;
        for (auto x : nums) {
            heap.push(x);
        }

        int last = -1;
        for (int i = 0; i < k; i++) {
            last = heap.top();
            heap.pop();
        }

        return last;
    }
};
