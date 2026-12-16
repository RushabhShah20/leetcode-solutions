// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
/**
 * @param {number[]} nums
 * @return {number}
 */
var longestSubarray = function (nums) {
    const n = nums.length;
    let ans = 1, x = 0, l = 0;
    while (l < n) {
        let r = l;
        while (r < n - 1 && nums[r] <= nums[r + 1]) {
            r++;
        }
        const y = r - l + 1;
        ans = Math.max(ans, Math.min(n, y + 1));
        if (l > 0 && (x === 1 || y === 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
            ans = Math.max(ans, x + y);
        }
        x = y;
        l = r + 1;
    }
    return ans;
};