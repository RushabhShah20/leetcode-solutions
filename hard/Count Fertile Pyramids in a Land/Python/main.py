# Problem: Count Fertile Pyramids in a Land
# Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        n: int = len(grid)
        m: int = len(grid[0])
        a = [[0] * m for _ in range(n)]
        ans: int = 0
        for i in range(n - 1, -1, -1):
            for j in range(0, m):
                if grid[i][j] == 0:
                    a[i][j] = -1
                elif i == n - 1 or j == 0 or j == m - 1:
                    a[i][j] = 0
                else:
                    a[i][j] = (
                        min(a[i + 1][j - 1], min(a[i + 1][j], a[i + 1][j + 1])) + 1
                    )
                    ans += a[i][j]
        for i in range(0, n):
            for j in range(0, m):
                if grid[i][j] == 0:
                    a[i][j] = -1
                elif i == 0 or j == 0 or j == m - 1:
                    a[i][j] = 0
                else:
                    a[i][j] = (
                        min(a[i - 1][j - 1], min(a[i - 1][j], a[i - 1][j + 1])) + 1
                    )
                    ans += a[i][j]
        return ans
