// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
function arrayChange(nums: number[], operations: number[][]): number[] {
    const n: number = nums.length, k: number = operations.length, mx: number = 1000000;
    let m: number[] = new Array(mx + 1);
    for (let i = 0; i < n; i++) {
        m[nums[i]] = i;
    }
    for (let i = 0; i < k; i++) {
        const x: number = m[operations[i][0]], y: number = operations[i][1];
        nums[x] = y;
        m[y] = x;
    }
    return nums;
};