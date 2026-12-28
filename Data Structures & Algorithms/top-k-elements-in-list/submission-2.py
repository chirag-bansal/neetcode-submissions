class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        freqMap = {}
        for num in nums:
            if num in freqMap:
                freqMap[num] += 1
            else:
                freqMap[num] = 1
        x =  sorted(freqMap.items(),key=lambda item: item[1],reverse=True)

        res = []
        for i in range(k):
            res.append(x[i][0])

        return res