class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        l, r = 0, len(matrix)-1

        #BS on rows' first elements
        while l < r:
            mid = (l + r) // 2 + 1

            if matrix[mid][0] < target:
                l = mid
            elif matrix[mid][0] > target:
                r = mid - 1
            else:
                return True
        
        #now l is the row containing target (if target is present)
        #BS on the row with the target

        row = l
        l, r = 0, len(matrix[row])

        while l < r:
            mid = (l + r) // 2

            if matrix[row][mid] < target:
                l = mid + 1
            elif matrix[row][mid] > target:
                r = mid - 1
            else:
                return True
        #check if l is target or return false
        return True if l < len(matrix[row]) and matrix[row][l] == target else False
        