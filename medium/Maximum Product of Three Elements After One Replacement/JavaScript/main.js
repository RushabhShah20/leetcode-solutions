// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
/**
 * @param {number[]} nums
 * @return {number}
 */
var maxProduct = function (nums) {
    const n = nums.length;
    let y = 0, z = 0;
    for (let i = 0; i < n; i++) {
        const x = Math.abs(nums[i]);
        if (x > z) {
            y = z;
            z = x;
        }
        else if (x > y) {
            y = x;
        }
    }
    const ans = y * z * 100000;
    return ans;
};