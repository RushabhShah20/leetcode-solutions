# Problem: Replace Elements in an Array
# Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        n: int = len(nums)
        k: int = len(operations)
        mx: int = 1000000
        m: list[int] = [0] * (mx + 1)
        for i in range(0, n):
            m[nums[i]] = i
        for i in range(0, k):
            x: int = m[operations[i][0]]
            y: int = operations[i][1]
            nums[x] = y
            m[y] = x
        return nums
