// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet {
  final List<int> rank, parent;
  DisjointSet(int n)
    : rank = List<int>.filled(n, 0),
      parent = List<int>.filled(n, 0) {
    for (int i = 0; i < n; i++) {
      parent[i] = i;
    }
  }
  int find(int node) {
    if (node == parent[node]) {
      return node;
    }
    parent[node] = find(parent[node]);
    return parent[node];
  }

  void unionByRank(int u, int v) {
    final int pu = find(u);
    final int pv = find(v);
    if (pu == pv) {
      return;
    }
    if (rank[pu] < rank[pv]) {
      parent[pu] = pv;
    } else if (rank[pv] < rank[pu]) {
      parent[pv] = pu;
    } else {
      parent[pv] = pu;
      rank[pu]++;
    }
  }
}

class Solution {
  String smallestStringWithSwaps(String s, List<List<int>> pairs) {
    final int n = s.length, k = pairs.length;
    final DisjointSet dsu = DisjointSet(n);
    for (int i = 0; i < k; i++) {
      final List<int> pair = pairs[i];
      dsu.unionByRank(pair[0], pair[1]);
    }
    final Map<int, List<String>> m = <int, List<String>>{};
    for (int i = 0; i < n; i++) {
      final int x = dsu.find(i);
      if (!m.containsKey(x)) {
        m[x] = <String>[];
      }
      m[x]!.add(s[i]);
    }
    for (List<String> a in m.values) {
      a.sort((String p, String q) => q.compareTo(p));
    }
    final StringBuffer ans = StringBuffer();
    for (int i = 0; i < n; i++) {
      final int x = dsu.find(i);
      final List<String> a = m[x]!;
      final String y = a.removeLast();
      ans.write(y);
    }
    return ans.toString();
  }
}
