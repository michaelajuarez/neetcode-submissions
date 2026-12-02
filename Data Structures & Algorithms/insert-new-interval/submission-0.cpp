class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int size = intervals.size();
        int i = 0;
        vector<vector<int>> retArr;

        while (i < size && intervals[i][1] < newInterval[0]) {
            retArr.push_back(intervals[i]);
            i++;
        }

        int front = newInterval[0];
        int back = newInterval[1];
        while (i < size && intervals[i][0] <= newInterval[1]) {
            front = min(front, intervals[i][0]);
            back = max(back, intervals[i][1]);
            i++;
        }
        retArr.push_back({front, back});

        while (i < size) {
            retArr.push_back(intervals[i]);
            i++;
        }

        return retArr;
    }
};
