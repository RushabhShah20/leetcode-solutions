// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
/**
 * @param {number[]} nums
 * @return {number}
 */
var minimumAverageDifference = function (nums) {
    const n = nums.length;
    let ans = -1, a = 0, b = 0, d = 100001;
    for (let i = 0; i < n; ++i) {
        b += nums[i];
    }
    for (let i = 0; i < n; ++i) {
        a += nums[i];
        const l = Math.floor(a / (i + 1)), r = (i !== n - 1) ? Math.floor((b - a) / (n - i - 1)) : 0, c = Math.abs(l - r);
        if (c < d) {
            d = c;
            ans = i;
        }
    }
    return ans;
};