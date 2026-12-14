// Problem: Count Fertile Pyramids in a Land
// Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
class Solution {
  int countPyramids(List<List<int>> grid) {
    final int n = grid.length, m = grid[0].length;
    List<List<int>> a = List.generate(n, (_) => List.filled(m, 0));
    int ans = 0;
    for (int i = n - 1; i >= 0; i--) {
      for (int j = 0; j < m; j++) {
        if (grid[i][j] == 0) {
          a[i][j] = -1;
        } else if (i == n - 1 || j == 0 || j == m - 1) {
          a[i][j] = 0;
        } else {
          a[i][j] = min(a[i + 1][j - 1], min(a[i + 1][j], a[i + 1][j + 1])) + 1;
          ans += a[i][j];
        }
      }
    }
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (grid[i][j] == 0) {
          a[i][j] = -1;
        } else if (i == 0 || j == 0 || j == m - 1) {
          a[i][j] = 0;
        } else {
          a[i][j] = min(a[i - 1][j - 1], min(a[i - 1][j], a[i - 1][j + 1])) + 1;
          ans += a[i][j];
        }
      }
    }
    return ans;
  }
}
