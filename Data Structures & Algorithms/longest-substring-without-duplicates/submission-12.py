class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        longest = 0
        front = 0
        seen = {}
        for back in range(len(s)):
            if s[back] in seen:
                front = max(seen[s[back]] + 1, front)
            seen[s[back]] = back
            longest = max(longest, back - front + 1)

        return longest
            