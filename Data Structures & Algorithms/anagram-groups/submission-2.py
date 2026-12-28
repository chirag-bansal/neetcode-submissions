class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        strDict = {}
        for str in strs:
            sortedStr = "".join(sorted(str))
            if sortedStr in strDict:
                strDict[sortedStr].append(str)
            else:
                strDict[sortedStr] = [str]
        
        return list(strDict.values())    