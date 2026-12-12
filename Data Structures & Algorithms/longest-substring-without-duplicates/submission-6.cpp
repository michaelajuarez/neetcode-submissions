class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int, int> seen;
        int l = 0;
        int longest = 0;
        for (int r = 0; r < s.size(); r++) {
            if (seen.contains(s[r])) {
                l = max(seen[s[r]] + 1, l);
            }
            longest = max(longest, r - l + 1);
            seen[s[r]] = r;
        }

        return longest;
    }
};
