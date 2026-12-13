# Problem: Replace All Digits with Characters
# Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
class Solution:
    def replaceDigits(self, s: str) -> str:
        n: int = len(s)
        t: list[str] = list(s)
        for i in range(1, n, 2):
            t[i] = chr(ord(t[i - 1]) + int(t[i]))
        ans: str = "".join(t)
        return ans
