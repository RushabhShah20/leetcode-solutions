# Problem: Process Restricted Friend Requests
# Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet:
    def __init__(self, n: int) -> None:
        self.parent: list[int] = [0] * n
        self.size: list[int] = [0] * n
        for i in range(n):
            self.parent[i] = i
            self.size[i] = 1

    def find(self, node: int) -> int:
        if self.parent[node] == node:
            return node
        self.parent[node] = self.find(self.parent[node])
        return self.parent[node]

    def unionBySize(self, u: int, v: int) -> bool:
        pu: int = self.find(u)
        pv: int = self.find(v)
        if pu == pv:
            return False
        if self.size[pu] > self.size[pv]:
            self.size[pu] += self.size[pv]
            self.parent[pv] = pu
        else:
            self.size[pv] += self.size[pu]
            self.parent[pu] = pv
        return True


class Solution:
    def friendRequests(
        self, n: int, restrictions: list[list[int]], requests: list[list[int]]
    ) -> list[bool]:
        m: int = len(requests)
        k: int = len(restrictions)
        dsu: DisjointSet = DisjointSet(n)
        ans: list[bool] = [False] * m
        for i in range(m):
            x: int = dsu.find(requests[i][0])
            y: int = dsu.find(requests[i][1])
            if x != y:
                z: bool = True
                for j in range(k):
                    u: int = dsu.find(restrictions[j][0])
                    v: int = dsu.find(restrictions[j][1])
                    if (x == u and y == v) or (x == v and y == u):
                        z = False
                        break
                if z:
                    ans[i] = True
                    dsu.unionBySize(x, y)
                else:
                    ans[i] = False
            else:
                ans[i] = True
        return ans
