// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
class Solution {
    public int longestArithmetic(int[] nums) {
        final int n = nums.length;
        if (n <= 2) {
            return n;
        }
        int ans = 2;
        int[] a = new int[n], b = new int[n];
        for (int i = 0; i < n; i++) {
            a[i] = 2;
            b[i] = 2;
        }
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                a[i] = a[i - 1] + 1;
            }
        }
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]) {
                b[i] = b[i + 1] + 1;
            }
        }
        for (int i = 0; i < n; i++) {
            ans = Math.max(ans, Math.max(a[i], b[i]));
            if (i == 0) {
                ans = Math.max(ans, 1 + b[i + 1]);
            } else if (i == n - 1) {
                ans = Math.max(ans, 1 + a[i - 1]);
            } else {
                ans = Math.max(ans, 1 + b[i + 1]);
                ans = Math.max(ans, 1 + a[i - 1]);
                if (((nums[i + 1] - nums[i - 1]) & 1) == 0) {
                    int x = 1, y = 1;
                    final int z = (nums[i + 1] - nums[i - 1]) >> 1;
                    if (i >= 2 && nums[i - 1] - nums[i - 2] == z) {
                        x = a[i - 1];
                    }
                    if (i < n - 2 && nums[i + 2] - nums[i + 1] == z) {
                        y = b[i + 1];
                    }
                    ans = Math.max(ans, 1 + x + y);
                }
            }
        }
        return ans;
    }
}