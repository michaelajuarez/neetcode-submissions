class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> retArr(temperatures.size(), 0);
        vector<pair<int, int>> stack;

        for (int i = 0; i < temperatures.size(); i++) {
            while (stack.size() && stack.back().first < temperatures[i]) {
                retArr[stack.back().second] = i - stack.back().second;
                stack.pop_back();
            }
            stack.push_back({temperatures[i], i});
        }

        return retArr;
    }
};
