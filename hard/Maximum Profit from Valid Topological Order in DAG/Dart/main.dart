// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
class Solution {
  int maxProfit(int n, List<List<int>> edges, List<int> score) {
    final int m = edges.length;
    List<int> a = new List.filled(n, 0);
    for (int i = 0; i < m; i++) {
      a[edges[i][1]] |= 1 << edges[i][0];
    }
    List<int> b = new List.filled(1 << n, -1);
    b[0] = 0;
    for (int i = 0; i < 1 << n; i++) {
      if (b[i] == -1) {
        continue;
      }
      int y = 1, x = i;
      while (x > 0) {
        y += x & 1;
        x >>= 1;
      }
      for (int j = 0; j < n; j++) {
        if (((i >> j) & 1) != 0 || (i & a[j]) != a[j]) {
          continue;
        }
        final int k = i | (1 << j);
        b[k] = max(b[k], b[i] + y * score[j]);
      }
    }
    final int ans = b[(1 << n) - 1];
    return ans;
  }
}
