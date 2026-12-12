class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int longest = 0;
        int f = 0;
        for (int b = 0; b < s.size(); b++) {
            while (seen.contains(s[b])) {
                seen.erase(s[f]);
                f++;
            }
            seen.insert(s[b]);
            longest = max(longest, b - f + 1);
        }

        return longest;
    }
};
