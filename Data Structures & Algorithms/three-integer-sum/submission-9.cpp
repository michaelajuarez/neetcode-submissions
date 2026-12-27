class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> retArr;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size()-2; i++) {
            int front = i + 1;
            int back = nums.size()-1;
            if (i > 0 && nums[i] == nums[i-1]) continue;
            while (front < back) {
                int total = nums[i] + nums[front] + nums[back];
                if (total == 0) {
                    retArr.push_back({nums[i], nums[front], nums[back]});
                    front++;
                    back--;
                    while (front < back && nums[front] == nums[front-1]) front++;
                } else if (total < 0) {
                    front++;
                } else {
                    back--;
                }
            }
        }
        return retArr;
    }
};
