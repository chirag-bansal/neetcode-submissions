class Solution:
    def findDuplicate(self, nums: List[int]) -> int:
        exists = {}
        for num in nums:
            if num in exists:
                return num
            else:
                exists[num] = 1
        return -1