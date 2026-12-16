// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
class Solution {
    public int longestSubarray(int[] nums) {
        final int n = nums.length;
        int ans = 1, x = 0, l = 0;
        while (l < n) {
            int r = l;
            while (r < n - 1 && nums[r] <= nums[r + 1]) {
                r++;
            }
            final int y = r - l + 1;
            ans = Math.max(ans, Math.min(n, y + 1));
            if (l > 0 && (x == 1 || y == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
                ans = Math.max(ans, x + y);
            }
            x = y;
            l = r + 1;
        }
        return ans;
    }
}