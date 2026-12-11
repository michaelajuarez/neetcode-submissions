class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        f = [1] * len(nums)
        b = [1] * len(nums)
        res = [1] * len(nums)

        for i in range(1, len(nums)):
            f[i] = f[i-1] * nums[i-1]

        for i in range(len(nums)-2, -1, -1):
            b[i] = b[i+1] * nums[i+1]


        for i in range(len(res)):
            res[i] = f[i] * b[i]
        
        return res