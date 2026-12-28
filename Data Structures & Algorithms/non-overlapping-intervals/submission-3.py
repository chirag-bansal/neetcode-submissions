class Solution:
    def eraseOverlapIntervals(self, intervals: List[List[int]]) -> int:
        intervals.sort(key = lambda x:(x[0], x[1]))
        erase = 0
        prev = intervals[0][1]
        for i in range(1,len(intervals)):
            if prev > intervals[i][0]:
                erase += 1
                prev = min(prev, intervals[i][1])
            else:
                prev = intervals[i][1]
        return erase