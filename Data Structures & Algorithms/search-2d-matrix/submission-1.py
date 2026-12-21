class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:


        for row in matrix:
            if row[-1] < target:
                continue
            
            right = len(row)-1
            left = 0

            while left <= right:
                mid = left + (right - left)//2

                if row[mid] == target:
                    return True

                if row[mid] < target:
                    left = mid + 1
                else:
                    right = mid - 1
        
        return False