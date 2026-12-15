// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
class Solution {
  List<List<int>> findFarmland(List<List<int>> land) {
    final int n = land.length, m = land[0].length;
    List<List<int>> ans = new List.empty(growable: true);
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (land[i][j] > 0) {
          int x = i, y = j;
          for (x = i; x < n && land[x][j] > 0; x++) {
            for (y = j; y < m && land[x][y] > 0; y++) {
              land[x][y] = 0;
            }
          }
          ans.add([i, j, x - 1, y - 1]);
        }
      }
    }
    return ans;
  }
}
