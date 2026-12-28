class Solution:
    def insert(self, intervals: List[List[int]], newInterval: List[int]) -> List[List[int]]:
        newIntervals: List[List[int]] = []
        n = len(intervals)
        insert = False
        for i in range(n):
            interval = intervals[i]
            if newInterval[0] > interval[1]:
                newIntervals.append(interval)
            elif newInterval[1] < interval[0]:
                if insert == False:
                    newIntervals.append(newInterval)
                newIntervals.append(interval)
                insert = True
            else:
                newInterval[0] = min(interval[0],newInterval[0])
                newInterval[1] = max(interval[1],newInterval[1])
        if insert == False:
            newIntervals.append(newInterval)
        return newIntervals
