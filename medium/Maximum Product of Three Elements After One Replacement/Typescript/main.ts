// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
function maxProduct(nums: number[]): number {
    const n: number = nums.length;
    let y: number = 0, z: number = 0;
    for (let i = 0; i < n; i++) {
        const x: number = Math.abs(nums[i]);
        if (x > z) {
            y = z;
            z = x;
        }
        else if (x > y) {
            y = x;
        }
    }
    const ans: number = y * z * 100000;
    return ans;
};