class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        
        n = len(numbers)
        mp = {}
        
        for i in range(n):

            remain = target - numbers[i]

            if mp.get(remain) is not None:
                return [mp[remain] + 1, i + 1]
            mp[numbers[i]] = i
        
        return []