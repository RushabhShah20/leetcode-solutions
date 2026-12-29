# Problem: Maximum Profit from Valid Topological Order in DAG
# Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        m: int = len(edges)
        a: List[int] = [0] * n
        for i in range(m):
            a[edges[i][1]] |= 1 << edges[i][0]
        b: List[int] = [-1] * (1 << n)
        b[0] = 0
        for i in range(1 << n):
            if b[i] == -1:
                continue
            y: int = 1
            x: int = i
            while x > 0:
                y += x & 1
                x >>= 1
            for j in range(n):
                if (i >> j) & 1 or (i & a[j]) != a[j]:
                    continue
                k: int = i | (1 << j)
                b[k] = max(b[k], b[i] + y * score[j])
        ans: int = b[(1 << n) - 1]
        return ans
