class Solution:
    def merge(self, intervals: List[List[int]]) -> List[List[int]]:
        intervals.sort(key = lambda x:x[0])
        print(intervals)
        newIntervals = []
        prev = intervals[0]
        for i in range(1,len(intervals)):
            if prev[1] < intervals[i][0]:
                newIntervals.append(prev)
                prev = intervals[i]
            else:
                prev[0] = min(prev[0],intervals[i][0])
                prev[1] = max(prev[1],intervals[i][1])
        newIntervals.append(prev)
        return newIntervals