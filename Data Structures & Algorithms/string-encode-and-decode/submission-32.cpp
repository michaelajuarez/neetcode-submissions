class Solution {
public:

    string encode(vector<string>& strs) {
        string retStr = "";

        for (auto& x : strs) {
            retStr += to_string(x.size());
            retStr += '#';
            retStr += x;
        }

        cout << retStr << endl;
        return retStr;
    }

    vector<string> decode(string s) {
        vector<string> retArr;

        string cur = "";
        int start = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '#') {
                int length = stoi(s.substr(start, i - start));
                string temp = s.substr(i+1, length);
                retArr.push_back(temp);
                start = i+1+length;
                i = start - 1;
            }
        }

        return retArr;
    }
};
