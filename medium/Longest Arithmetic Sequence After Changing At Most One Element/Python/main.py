# Problem: Longest Arithmetic Sequence After Changing At Most One Element
# Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
class Solution:
    def longestArithmetic(self, nums: List[int]) -> int:
        n: int = len(nums)
        if n <= 2:
            return n
        ans: int = 2
        a: List[int] = [2] * n
        b: List[int] = [2] * n
        for i in range(2, n):
            if nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]:
                a[i] = a[i - 1] + 1
        for i in range(n - 3, -1, -1):
            if nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]:
                b[i] = b[i + 1] + 1
        for i in range(0, n):
            ans = max(ans, max(a[i], b[i]))
            if i == 0:
                ans = max(ans, 1 + b[i + 1])
            elif i == n - 1:
                ans = max(ans, 1 + a[i - 1])
            else:
                ans = max(ans, 1 + b[i + 1])
                ans = max(ans, 1 + a[i - 1])
                if ((nums[i + 1] - nums[i - 1]) & 1) == 0:
                    x: int = 1
                    y: int = 1
                    z: int = (nums[i + 1] - nums[i - 1]) >> 1
                    if i >= 2 and nums[i - 1] - nums[i - 2] == z:
                        x = a[i - 1]
                    if i < n - 2 and nums[i + 2] - nums[i + 1] == z:
                        y = b[i + 1]
                    ans = max(ans, 1 + x + y)
        return ans
