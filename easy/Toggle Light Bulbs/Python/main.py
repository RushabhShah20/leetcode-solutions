# Problem: Toggle Light Bulbs
# Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        n: int = len(bulbs)
        a: list[bool] = [False] * 101
        for i in range(0, n):
            a[bulbs[i]] = not a[bulbs[i]]
        ans: list[int] = []
        for i in range(1, 101):
            if a[i]:
                ans.append(i)
        return ans
