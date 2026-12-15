class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        seen = set(nums)
        longest = 0

        for x in nums:
            if (x-1) not in seen:
                count = 0
                cur = x
                while cur in seen:
                    cur += 1
                    count += 1
                longest = max(longest, count)
        
        return longest