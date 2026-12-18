// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
class Solution {
    public long minimumCost(int[] nums, int[] cost, int k) {
        final int n = nums.length;
        long[] a = new long[n + 1], b = new long[n + 1], c = new long[n + 1];
        int[] d = new int[n + 1];
        for (int i = 0; i < n; i++) {
            a[i + 1] = a[i] + nums[i];
            b[i + 1] = b[i] + cost[i];
        }
        int l = 0, r = 0;
        d[r] = 0;
        r++;
        for (int i = 1; i <= n; i++) {
            final long z = a[i] + k;
            while (r - l >= 2) {
                final int x = d[l], y = d[l + 1];
                if (c[y] - c[x] <= z * (b[y] - b[x])) {
                    l++;
                } else {
                    break;
                }
            }
            final int j = d[l];
            c[i] = c[j] + a[i] * (b[i] - b[j]) + (long) k * (b[n] - b[j]);
            while (r - l >= 2) {
                final int x = d[r - 2], y = d[r - 1];
                if ((c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x])) {
                    r--;
                } else {
                    break;
                }
            }
            d[r] = i;
            r++;
        }
        final long ans = c[n];
        return ans;
    }
}