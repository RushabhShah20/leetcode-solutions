# Problem: Second Largest Digit in a String
# Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
class Solution:
    def secondHighest(self, s: str) -> int:
        n: int = len(s)
        ans: int = -1
        x: int = -1
        for i in range(0, n):
            if s[i].isdigit():
                y = int(s[i])
                if y > x:
                    ans = x
                    x = y
                elif y > ans and y < x:
                    ans = y
        return ans
