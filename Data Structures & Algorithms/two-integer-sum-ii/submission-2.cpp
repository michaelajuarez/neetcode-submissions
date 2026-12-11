class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int front = 0;
        int back = numbers.size()-1;

        while (front < back) {
            int cur = numbers[front] + numbers[back];
            if (cur == target) return {front+1, back+1};
            else if (cur < target) {
                front++;
            } else {
                back--;
            }
        }

        return {};
    }
};
