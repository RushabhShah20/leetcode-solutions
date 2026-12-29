// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
class Solution {
    public int maxProfit(int n, int[][] edges, int[] score) {
        final int m = edges.length;
        int[] a = new int[n];
        for (int i = 0; i < m; i++) {
            a[edges[i][1]] |= 1 << edges[i][0];
        }
        int[] b = new int[1 << n];
        for (int i = 0; i < (1 << n); i++) {
            b[i] = -1;
        }
        b[0] = 0;
        for (int i = 0; i < (1 << n); i++) {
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
                b[k] = Math.max(b[k], b[i] + y * score[j]);
            }
        }
        final int ans = b[(1 << n) - 1];
        return ans;
    }
}