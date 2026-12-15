// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
class Solution {
    public int[][] findFarmland(int[][] land) {
        final int n = land.length, m = land[0].length;
        List<int[]> a = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] > 0) {
                    int x = i, y = j;
                    for (x = i; x < n && land[x][j] > 0; x++) {
                        for (y = j; y < m && land[x][y] > 0; y++) {
                            land[x][y] = 0;
                        }
                    }
                    a.add(new int[] { i, j, x - 1, y - 1 });
                }
            }
        }
        final int[][] ans = a.stream().toArray(int[][]::new);
        return ans;
    }
}