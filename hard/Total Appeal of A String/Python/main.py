# Problem: Total Appeal of A String
# Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
class Solution:
    def appealSum(self, s: str) -> int:
        n: int = len(s)
        a: list[int] = [-1] * 26
        ans: int = 0
        for i in range(0, n):
            x: int = ord(s[i]) - ord("a")
            ans += (n - i) * (i - a[x])
            a[x] = i
        return ans
