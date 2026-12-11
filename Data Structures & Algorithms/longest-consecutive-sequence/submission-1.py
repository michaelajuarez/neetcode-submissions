class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        longest = 0
        check = set(nums)
        for x in nums:
            if (x-1) in check:
                continue
            current = 1
            while x+current in check:
                current += 1
                # check.remove(x+1)
            longest = max(longest, current)

        return longest