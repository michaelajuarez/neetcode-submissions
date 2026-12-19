class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> seen;
        int longest = 0;
        int front = 0;

        for (int back = 0; back < s.size(); back++) {
            if (seen.contains(s[back])) {
                front = max(front, seen[s[back]] + 1);
                // cout << seen[s[back]] << endl;
            }

            seen[s[back]] = back;
            longest = max(longest, back - front + 1);
        }

        return longest;
    }
};
