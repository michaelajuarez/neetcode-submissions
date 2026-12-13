class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> seen;
        int left = 0;
        int longest = 0;
        for (int right = 0; right < s.size(); right++) {
            if (seen.contains(s[right])) {
                left = max(seen[s[right]]+1, left);
            }
            seen[s[right]] = right;
            longest = max(longest, right - left + 1);
        }

        return longest;
    }
};
