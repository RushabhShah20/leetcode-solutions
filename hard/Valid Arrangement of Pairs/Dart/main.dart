// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
import 'dart:collection';

class Solution {
  List<List<int>> validArrangement(List<List<int>> pairs) {
    final Map<int, Queue<int>> g = <int, Queue<int>>{};
    final Map<int, int> inDegree = <int, int>{};
    final Map<int, int> outDegree = <int, int>{};
    for (final List<int> pair in pairs) {
      final int u = pair[0];
      final int v = pair[1];
      g.putIfAbsent(u, () => Queue<int>()).addLast(v);
      outDegree[u] = (outDegree[u] ?? 0) + 1;
      inDegree[v] = (inDegree[v] ?? 0) + 1;
    }
    List<int> a = <int>[];
    int start = -1;
    for (final MapEntry<int, int> entry in outDegree.entries) {
      final int node = entry.key;
      final int outValue = entry.value;
      final int inValue = inDegree[node] ?? 0;
      if (outValue == inValue + 1) {
        start = node;
        break;
      }
    }
    if (start == -1) {
      start = pairs[0][0];
    }
    final List<int> st = <int>[];
    st.add(start);
    while (st.isNotEmpty) {
      final int node = st.last;
      final Queue<int>? neighbors = g[node];
      if (neighbors != null && neighbors.isNotEmpty) {
        final int next = neighbors.removeFirst();
        st.add(next);
      } else {
        a.add(node);
        st.removeLast();
      }
    }
    a = a.reversed.toList();
    final List<List<int>> ans = <List<int>>[];
    for (int i = 1; i < a.length; ++i) {
      ans.add(<int>[a[i - 1], a[i]]);
    }
    return ans;
  }
}
