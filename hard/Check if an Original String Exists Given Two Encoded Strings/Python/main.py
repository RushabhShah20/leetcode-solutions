# Problem: Check if an Original String Exists Given Two Encoded Strings
# Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
class Solution:
    def __init__(self) -> None:
        self.a: list[list[list[list[int]]]] = []

    def dfs(self, i: int, j: int, k: int, l: int, s1: str, s2: str) -> bool:
        if self.a[i][j][k][l] != -1:
            return self.a[i][j][k][l] == 1
        n: int = len(s1)
        m: int = len(s2)
        ans: bool = False
        if k == 0:
            if j == m:
                ans = i == n and l == 0
            elif s2[j].isalpha():
                if l == 0 and i != n and s1[i].isalpha():
                    ans = (
                        self.dfs(i + 1, j + 1, 0, 0, s1, s2)
                        if s1[i] == s2[j]
                        else False
                    )
                else:
                    ans = (
                        self.dfs(i, j + 1, 0, l - 1, s1, s2)
                        if l >= 1
                        else self.dfs(i, j + 1, 1, 1, s1, s2)
                    )
            else:
                x: int = 0
                p: int = j
                while p < m and s2[p].isdigit():
                    x = 10 * x + int(s2[p])
                    if (l >= x and self.dfs(i, p + 1, 0, l - x, s1, s2)) or (
                        l < x and self.dfs(i, p + 1, 1, x - l, s1, s2)
                    ):
                        ans = True
                        break
                    p += 1
        else:
            if i == n:
                ans = j == m and l == 0
            elif s1[i].isalpha():
                if l == 0 and j != m and s2[j].isalpha():
                    ans = (
                        self.dfs(i + 1, j + 1, 0, 0, s1, s2)
                        if s1[i] == s2[j]
                        else False
                    )
                else:
                    ans = (
                        self.dfs(i + 1, j, 1, l - 1, s1, s2)
                        if l >= 1
                        else self.dfs(i + 1, j, 0, 1, s1, s2)
                    )
            else:
                x: int = 0
                p: int = i
                while p < n and s1[p].isdigit():
                    x = x * 10 + int(s1[p])
                    if (l >= x and self.dfs(p + 1, j, 1, l - x, s1, s2)) or (
                        l < x and self.dfs(p + 1, j, 0, x - l, s1, s2)
                    ):
                        ans = True
                        break
                    p += 1
        self.a[i][j][k][l] = 1 if ans else 0
        return ans

    def possiblyEquals(self, s1: str, s2: str) -> bool:
        n: int = len(s1)
        m: int = len(s2)
        self.a = [
            [[[-1] * 1000 for _ in range(2)] for _ in range(m + 1)]
            for _ in range(n + 1)
        ]
        ans: bool = self.dfs(0, 0, 0, 0, s1, s2)
        return ans
