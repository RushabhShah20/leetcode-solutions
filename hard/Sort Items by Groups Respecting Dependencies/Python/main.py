# Problem: Sort Items by Groups Respecting Dependencies
# Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
class Solution:
    def topologicalSort(
        self, g: dict[int, list[int]], indegree: list[int]
    ) -> list[int]:
        visited: list[int] = []
        st: list[int] = []
        for key in g.keys():
            if indegree[key] == 0:
                st.append(key)
        while st:
            curr = st.pop()
            visited.append(curr)
            for prev in g[curr]:
                indegree[prev] -= 1
                if indegree[prev] == 0:
                    st.append(prev)
        return visited if len(visited) == len(g) else []

    def sortItems(
        self, n: int, m: int, group: list[int], beforeItems: list[list[int]]
    ) -> list[int]:
        groupId: int = m
        for i in range(n):
            if group[i] == -1:
                group[i] = groupId
                groupId += 1
        itemGraph: dict[int, list[int]] = {}
        itemIndegree: list[int] = [0] * n
        for i in range(n):
            itemGraph[i] = []
        groupGraph: dict[int, list[int]] = {}
        groupIndegree: list[int] = [0] * groupId
        for i in range(groupId):
            groupGraph[i] = []
        for curr in range(n):
            for prev in beforeItems[curr]:
                itemGraph[prev].append(curr)
                itemIndegree[curr] += 1
                if group[curr] != group[prev]:
                    groupGraph[group[prev]].append(group[curr])
                    groupIndegree[group[curr]] += 1
        itemOrder: list[int] = self.topologicalSort(itemGraph, itemIndegree)
        groupOrder: list[int] = self.topologicalSort(groupGraph, groupIndegree)
        if not itemOrder or not groupOrder:
            return []
        orderedGroups: dict[int, list[int]] = {}
        for item in itemOrder:
            orderedGroups.setdefault(group[item], []).append(item)
        ans: list[int] = []
        for groupIndex in groupOrder:
            ans.extend(orderedGroups.get(groupIndex, []))
        return ans
