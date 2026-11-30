// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet {
  List<int> parent, size;
  DisjointSet(int n)
    : parent = List<int>.filled(n, 0),
      size = List<int>.filled(n, 0) {
    for (int i = 0; i < n; i++) {
      parent[i] = i;
      size[i] = 1;
    }
  }

  int find(int node) {
    if (parent[node] == node) {
      return node;
    }
    return parent[node] = find(parent[node]);
  }

  bool unionBySize(int u, int v) {
    final int pu = find(u), pv = find(v);
    if (pu == pv) {
      return false;
    }
    if (size[pu] > size[pv]) {
      size[pu] += size[pv];
      parent[pv] = pu;
    } else {
      size[pv] += size[pu];
      parent[pu] = pv;
    }
    return true;
  }
}

class Solution {
  List<bool> friendRequests(
    int n,
    List<List<int>> restrictions,
    List<List<int>> requests,
  ) {
    final int m = requests.length, k = restrictions.length;
    final DisjointSet dsu = DisjointSet(n);
    final List<bool> ans = List<bool>.filled(m, false);
    for (int i = 0; i < m; i++) {
      final int x = dsu.find(requests[i][0]), y = dsu.find(requests[i][1]);
      if (x != y) {
        bool z = true;
        for (int j = 0; j < k; j++) {
          final int u = dsu.find(restrictions[j][0]),
              v = dsu.find(restrictions[j][1]);
          if ((x == u && y == v) || (x == v && y == u)) {
            z = false;
            break;
          }
        }
        if (z) {
          ans[i] = true;
          dsu.unionBySize(x, y);
        } else {
          ans[i] = false;
        }
      } else {
        ans[i] = true;
      }
    }
    return ans;
  }
}
