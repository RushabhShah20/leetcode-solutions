# Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
# Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n: int = len(nums)
        ans: int = 1
        x: int = 0
        l: int = 0
        while l < n:
            r: int = l
            while r < n - 1 and nums[r] <= nums[r + 1]:
                r += 1
            y: int = r - l + 1
            ans = max(ans, min(n, y + 1))
            if l > 0 and (
                x == 1 or y == 1 or nums[l - 2] <= nums[l] or nums[l - 1] <= nums[l + 1]
            ):
                ans = max(ans, x + y)
            x = y
            l = r + 1
        return ans
