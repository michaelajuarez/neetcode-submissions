class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> check(nums.begin(), nums.end());

        int longest = 0;
        for (auto& x : nums) {
            if (check.contains(x-1)) continue;
            int current = 1;
            while (check.contains(x+current)) {
                current++;
            }
            longest = max(longest, current);
        }

        return longest;
    }
};
