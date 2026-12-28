class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        prod = 1
        prodWithoutZeros = 1
        zeros = 0
        for num in nums:
            if num != 0:
                prodWithoutZeros *= num
            if num == 0:
                zeros += 1
            prod *= num
        res = []
        for num in nums:
            if num == 0 and zeros == 1:
                res.append(prodWithoutZeros)
            elif num == 0:
                res.append(0)
            else:
                res.append(prod//num)
        return res