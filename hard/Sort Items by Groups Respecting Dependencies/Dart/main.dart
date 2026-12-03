// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
class Solution {
  List<int> topologicalSort(Map<int, List<int>> g, List<int> indegree) {
    final List<int> visited = <int>[];
    final List<int> st = <int>[];
    for (final int key in g.keys) {
      if (indegree[key] == 0) {
        st.add(key);
      }
    }
    while (st.isNotEmpty) {
      final int curr = st.removeLast();
      visited.add(curr);
      for (final int prev in g[curr]!) {
        indegree[prev]--;
        if (indegree[prev] == 0) {
          st.add(prev);
        }
      }
    }
    if (visited.length == g.length) {
      return visited;
    }
    return <int>[];
  }

  List<int> sortItems(
    int n,
    int m,
    List<int> group,
    List<List<int>> beforeItems,
  ) {
    int groupId = m;
    for (int i = 0; i < n; i++) {
      if (group[i] == -1) {
        group[i] = groupId;
        groupId++;
      }
    }
    final Map<int, List<int>> itemGraph = <int, List<int>>{};
    final List<int> itemIndegree = List<int>.filled(n, 0);
    for (int i = 0; i < n; ++i) {
      itemGraph[i] = <int>[];
    }
    final Map<int, List<int>> groupGraph = <int, List<int>>{};
    final List<int> groupIndegree = List<int>.filled(groupId, 0);
    for (int i = 0; i < groupId; ++i) {
      groupGraph[i] = <int>[];
    }
    for (int curr = 0; curr < n; curr++) {
      for (final int prev in beforeItems[curr]) {
        itemGraph[prev]!.add(curr);
        itemIndegree[curr]++;
        if (group[curr] != group[prev]) {
          groupGraph[group[prev]]!.add(group[curr]);
          groupIndegree[group[curr]]++;
        }
      }
    }
    final List<int> itemOrder = topologicalSort(itemGraph, itemIndegree);
    final List<int> groupOrder = topologicalSort(groupGraph, groupIndegree);
    if (itemOrder.isEmpty || groupOrder.isEmpty) {
      return <int>[];
    }
    final Map<int, List<int>> orderedGroups = <int, List<int>>{};
    for (final int item in itemOrder) {
      final List<int> bucket = orderedGroups.putIfAbsent(
        group[item],
        () => <int>[],
      );
      bucket.add(item);
    }
    final List<int> ans = <int>[];
    for (final int groupIndex in groupOrder) {
      final List<int>? groupItems = orderedGroups[groupIndex];
      if (groupItems != null) {
        ans.addAll(groupItems);
      }
    }
    return ans;
  }
}
