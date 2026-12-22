# Problem: Minimum Deletions for At Most K Distinct Characters
# Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        n: int = len(s)
        a: list[int] = [0] * 26
        for i in range(0, n):
            a[ord(s[i]) - ord("a")] += 1
        a.sort()
        ans: int = 0
        for i in range(0, 26 - k):
            ans += a[i]
        return ans
