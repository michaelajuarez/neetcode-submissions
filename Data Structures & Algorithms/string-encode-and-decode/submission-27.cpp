class Solution {
public:

    string encode(vector<string>& strs) {
        string retStr = "";
        for (auto& x : strs) {
            for (auto& i : x) {
                int temp = int(i);
                temp = (temp + 10) % 255;
                retStr += char(temp);
            }
            retStr += " ";
        }
        return retStr;
    }

    vector<string> decode(string s) {
        vector<string> retArr;
        
        string cur = "";
        for (auto& x : s) {
            if (x == ' ') {
                retArr.push_back(cur);
                cur = "";
                continue;
            }
            int temp = int(x);
            temp = (temp - 10) % 255;
            cur += char(temp);
        }

        return retArr;
    }
};
