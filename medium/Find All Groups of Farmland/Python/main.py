# Problem: Find All Groups of Farmland
# Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
class Solution:
    def findFarmland(self, land: list[list[int]]) -> list[list[int]]:
        n: int = len(land)
        m: int = len(land[0])
        ans: list[list[int]] = []
        for i in range(n):
            for j in range(m):
                if land[i][j] > 0:
                    x: int = i
                    y: int = j
                    while x < n and land[x][j] > 0:
                        y = j
                        while y < m and land[x][y] > 0:
                            land[x][y] = 0
                            y += 1
                        x += 1
                    ans.append([i, j, x - 1, y - 1])
        return ans
