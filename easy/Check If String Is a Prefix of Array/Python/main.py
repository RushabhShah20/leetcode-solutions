# Problem: Check If String Is a Prefix of Array
# Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        n: int = len(s)
        m: int = len(words)
        i: int = 0
        for j in range(0, m):
            x: int = len(words[j])
            for k in range(0, x):
                if i < n and words[j][k] == s[i]:
                    i += 1
                else:
                    return False
            if i == n:
                return True
        return False
