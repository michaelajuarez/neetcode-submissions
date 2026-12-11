class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = 0;
        int front = 0;
        int back = heights.size()-1;

        while (front < back) {
            int cur = (back - front) * min(heights[front], heights[back]);
            maxWater = max(maxWater, cur);
            if (heights[front] < heights[back]) {
                front++;
            } else {
                back--;
            }
        }

        return maxWater;
    }
};
