# Problem: Match Substring After Replacement
# Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        n: int = len(s)
        x: int = len(sub)
        y: int = len(mappings)
        m: dict[str, set[str]] = {}
        for i in range(y):
            a: str = mappings[i][0]
            b: str = mappings[i][1]
            if a not in m:
                m[a] = set()
            m[a].add(b)
        for i in range(n - x + 1):
            for j in range(x):
                a: str = s[i + j]
                b: str = sub[j]
                k: Optional[set[str]] = m.get(b)
                z: bool = (k is not None) and (a in k)
                if a != b and not z:
                    break
                if j == x - 1:
                    return True
        return False
