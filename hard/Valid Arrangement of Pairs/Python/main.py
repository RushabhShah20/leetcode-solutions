# Problem: Valid Arrangement of Pairs
# Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
class Solution:
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        g: defaultdict[int, deque[int]] = defaultdict(deque)
        inDegree: defaultdict[int, int] = defaultdict(int)
        outDegree: defaultdict[int, int] = defaultdict(int)
        for pair in pairs:
            u: int = pair[0]
            v: int = pair[1]
            g[u].append(v)
            outDegree[u] += 1
            inDegree[v] += 1
        a: list[int] = []
        start: int = -1
        for node, outValue in outDegree.items():
            if outValue == inDegree[node] + 1:
                start = node
                break
        if start == -1:
            start = pairs[0][0]
        st: list[int] = [start]
        while st:
            node = st[-1]
            if g[node]:
                nxt: int = g[node].popleft()
                st.append(nxt)
            else:
                a.append(node)
                st.pop()
        a.reverse()
        ans: list[list[int]] = []
        for i in range(1, len(a)):
            ans.append([a[i - 1], a[i]])
        return ans
