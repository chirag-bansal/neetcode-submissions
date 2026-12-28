class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        num_to_index = {}
        for i in range(len(nums)):
            num_to_index[nums[i]] = i
        for i in range(len(nums)):
            x = target - nums[i]
            if x in num_to_index:
                if i != num_to_index[x]:
                    return [i, num_to_index[x]]
        return []