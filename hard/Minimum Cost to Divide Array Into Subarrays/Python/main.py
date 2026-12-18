# Problem: Minimum Cost to Divide Array Into Subarrays
# Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
class Solution:
    def minimumCost(self, nums: List[int], cost: List[int], k: int) -> int:
        n: int = len(nums)
        a: List[int] = [0] * (n + 1)
        b: List[int] = [0] * (n + 1)
        c: List[int] = [0] * (n + 1)
        d: List[int] = [0] * (n + 1)
        for i in range(0, n):
            a[i + 1] = a[i] + nums[i]
            b[i + 1] = b[i] + cost[i]
        l: int = 0
        r: int = 0
        d[r] = 0
        r += 1
        for i in range(1, n + 1):
            z: int = a[i] + k
            while r - l >= 2:
                x: int = d[l]
                y: int = d[l + 1]
                if c[y] - c[x] <= z * (b[y] - b[x]):
                    l += 1
                else:
                    break
            j: int = d[l]
            c[i] = c[j] + a[i] * (b[i] - b[j]) + k * (b[n] - b[j])
            while r - l >= 2:
                x: int = d[r - 2]
                y: int = d[r - 1]
                if (c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x]):
                    r -= 1
                else:
                    break
            d[r] = i
            r += 1
        ans: int = c[n]
        return ans
