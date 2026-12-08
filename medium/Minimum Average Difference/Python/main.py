# Problem: Minimum Average Difference
# Link to the problem: https://leetcode.com/problems/minimum-average-difference/
class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        n: int = len(nums)
        ans: int = -1
        a: int = 0
        b: int = 0
        d: int = 100001
        for i in range(0, n):
            b += nums[i]
        for i in range(0, n):
            a += nums[i]
            l: int = a // (i + 1)
            r: int = (b - a) // (n - i - 1) if i != n - 1 else 0
            c: int = abs(l - r)
            if c < d:
                d = c
                ans = i
        return ans
