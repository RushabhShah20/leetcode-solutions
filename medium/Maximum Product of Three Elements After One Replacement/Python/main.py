# Problem: Maximum Product of Three Elements After One Replacement
# Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        n: int = len(nums)
        y: int = 0
        z: int = 0
        for i in range(0, n):
            x: int = abs(nums[i])
            if x > z:
                y = z
                z = x
            elif x > y:
                y = x
        ans: int = y * z * 100000
        return ans
