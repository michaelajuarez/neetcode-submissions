class Solution {
public:
    void print(vector<int> nums) {
        for (auto& x : nums) cout << x << ",";
        cout << endl;
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> retArr;
        print(nums);
        for (int i = 0; i < nums.size()-2; i++) {
            int front = i+1;
            int back = nums.size()-1;
            if (i > 0 && nums[i] == nums[i-1]) continue;

            while (front < back) {
                int cur = nums[i] + nums[front] + nums[back];
                if (cur == 0) {
                    retArr.push_back({nums[i], nums[front], nums[back]});
                    front++;
                    back--;
                    while (front < back && nums[front] == nums[front-1]) front++;
                } else if (cur < 0) {
                    front++;
                } else {
                    back--;
                }
            }
        }

        return retArr;
    }
};
