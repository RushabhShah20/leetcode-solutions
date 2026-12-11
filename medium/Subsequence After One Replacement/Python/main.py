# Problem: Subsequence After One Replacement
# Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n: int = len(s)
        m: int = len(t)
        if n > m:
            return False
        j: int = 0
        k: int = 0
        for i in range(0, m):
            if s[j] == t[i]:
                j += 1
            j = max(j, k + 1)
            if s[k] == t[i]:
                k += 1
            if j == n or k == n:
                return True
        return False
