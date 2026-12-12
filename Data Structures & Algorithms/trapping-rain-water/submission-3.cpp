class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int lMax = height[left];
        int rMax = height[right];
        int maxWater = 0;

        while (left < right) {
            if (lMax < rMax) {
                left++;
                lMax = max(lMax, height[left]);
                maxWater += (lMax - height[left]);
            } else {
                right--;
                rMax = max(rMax, height[right]);
                maxWater += (rMax - height[right]);
            }
        }

        return maxWater;
    }
};
