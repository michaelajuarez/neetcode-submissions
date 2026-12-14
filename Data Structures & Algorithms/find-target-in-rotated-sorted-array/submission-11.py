class Solution:
    def binary(self, nums, target, front, back):
        while front <= back:
            mid = front + (back - front) // 2
            if nums[mid] == target:
                return mid
            elif nums[mid] < target:
                front = mid + 1
            else:
                back = mid - 1

        return -1

    def search(self, nums: List[int], target: int) -> int:
        front = 0
        back = len(nums) - 1

        while front < back:
            mid = front + (back - front) // 2
            if nums[mid] > nums[back]:
                front = mid + 1
            else:
                back = mid

        check = self.binary(nums, target, 0, back-1)
        if check != -1:
            return check
        return self.binary(nums, target, back, len(nums)-1)