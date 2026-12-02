class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> retArr;
        int front = intervals[0][0];
        int back = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            auto cur = intervals[i];
            if (cur[1] > front && back < cur[0]) {
                retArr.push_back({front, back});
                front = cur[0];
                back = cur[1];
            } else if (back < cur[1]) {
                back = cur[1];
            }
        }

        retArr.push_back({front, back});
 
        return retArr;
    }
};
