class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> check;
        for (auto& x : strs) {
            vector<int> temp(26, 0);
            for (auto& i : x) {
                int t = i - 'a';
                temp[t]++;
            }
            check[temp].push_back(x);
        }

        vector<vector<string>> retArr;
        for (auto& [k, v] : check) {
            retArr.push_back(v);
        }
        return retArr;
    }
};
