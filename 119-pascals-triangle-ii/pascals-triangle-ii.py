class Solution:
    def getRow(self, rowIndex: int) -> list[int]:
        row = [1] * (rowIndex + 1)
        cur = 1
        for k in range(1, rowIndex // 2 + 1):
            cur = cur * (rowIndex - k + 1) // k
            row[k] = cur
            row[rowIndex - k] = cur
        return row