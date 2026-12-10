// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
/**
 * @param {number[]} nums
 * @param {number[][]} operations
 * @return {number[]}
 */
var arrayChange = function (nums, operations) {
    const n = nums.length, k = operations.length, mx = 1000000;
    let m = new Array(mx + 1);
    for (let i = 0; i < n; i++) {
        m[nums[i]] = i;
    }
    for (let i = 0; i < k; i++) {
        const x = m[operations[i][0]], y = operations[i][1];
        nums[x] = y;
        m[y] = x;
    }
    return nums;
};