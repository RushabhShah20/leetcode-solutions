# Problem: Minimum Lights to Illuminate a Road
# Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
class Solution:
    def minLights(self, lights: list[int]) -> int:
        n: int = len(lights)
        a: list[int] = [0] * (n + 1)
        for i in range(0, n):
            if lights[i] > 0:
                l: int = max(0, i - lights[i])
                r: int = min(n, i + 1 + lights[i])
                a[l] += 1
                a[r] -= 1
        a[n] += 1
        ans: int = 0
        x: int = 0
        y: int = 0
        for i in range(0, n + 1):
            x += a[i]
            if x > 0:
                if y > 0:
                    ans += (y + 2) // 3
                    y = 0
            else:
                y += 1
        return ans
