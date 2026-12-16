// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
function longestSubarray(nums: number[]): number {
    const n: number = nums.length;
    let ans: number = 1, x: number = 0, l: number = 0;
    while (l < n) {
        let r: number = l;
        while (r < n - 1 && nums[r] <= nums[r + 1]) {
            r++;
        }
        const y: number = r - l + 1;
        ans = Math.max(ans, Math.min(n, y + 1));
        if (l > 0 && (x === 1 || y === 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
            ans = Math.max(ans, x + y);
        }
        x = y;
        l = r + 1;
    }
    return ans;
};