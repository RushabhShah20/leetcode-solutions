# Problem: Resulting String After Adjacent Removals
# Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution:
    def resultingString(self, s: str) -> str:
        n: int = len(s)
        ans: list[str] = []
        for i in range(n):
            if ans:
                x: int = abs(ord(ans[-1]) - ord(s[i]))
                if x == 1 or x == 25:
                    ans.pop()
                    continue
            ans.append(s[i])
        return "".join(ans)
