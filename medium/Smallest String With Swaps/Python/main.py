# Problem: Smallest String With Swaps
# Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet:
    def __init__(self, n: int) -> None:
        self.rank: list[int] = [0] * n
        self.parent: list[int] = list(range(n))

    def find(self, node: int) -> int:
        if node == self.parent[node]:
            return node
        self.parent[node] = self.find(self.parent[node])
        return self.parent[node]

    def unionByRank(self, u: int, v: int) -> None:
        pu: int = self.find(u)
        pv: int = self.find(v)
        if pu == pv:
            return
        if self.rank[pu] < self.rank[pv]:
            self.parent[pu] = pv
        elif self.rank[pv] < self.rank[pu]:
            self.parent[pv] = pu
        else:
            self.parent[pv] = pu
            self.rank[pu] += 1


class Solution:
    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        n: int = len(s)
        k: int = len(pairs)
        dsu: DisjointSet = DisjointSet(n)
        for i in range(k):
            pair: list[int] = pairs[i]
            dsu.unionByRank(pair[0], pair[1])

        m: dict[int, list[str]] = {}
        for i in range(n):
            x: int = dsu.find(i)
            if x not in m:
                m[x] = []
            m[x].append(s[i])

        for p in m.values():
            p.sort(reverse=True)

        ans: list[str] = []
        for i in range(n):
            x = dsu.find(i)
            a: list[str] = m[x]
            y: str = a.pop()
            ans.append(y)
        return "".join(ans)
