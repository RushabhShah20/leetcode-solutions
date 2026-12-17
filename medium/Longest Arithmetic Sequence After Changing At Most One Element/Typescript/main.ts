// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
function longestArithmetic(nums: number[]): number {
    const n: number = nums.length;
    if (n <= 2) {
        return n;
    }
    let ans: number = 2;
    let a: number[] = new Array(n).fill(2), b: number[] = new Array(n).fill(2);
    for (let i = 2; i < n; i++) {
        if (nums[i] - nums[i - 1] === nums[i - 1] - nums[i - 2]) {
            a[i] = a[i - 1] + 1;
        }
    }
    for (let i = n - 3; i >= 0; i--) {
        if (nums[i] - nums[i + 1] === nums[i + 1] - nums[i + 2]) {
            b[i] = b[i + 1] + 1;
        }
    }
    for (let i = 0; i < n; i++) {
        ans = Math.max(ans, Math.max(a[i], b[i]));
        if (i === 0) {
            ans = Math.max(ans, 1 + b[i + 1]);
        } else if (i === n - 1) {
            ans = Math.max(ans, 1 + a[i - 1]);
        } else {
            ans = Math.max(ans, 1 + b[i + 1]);
            ans = Math.max(ans, 1 + a[i - 1]);
            if (((nums[i + 1] - nums[i - 1]) & 1) === 0) {
                let x: number = 1, y: number = 1;
                const z: number = (nums[i + 1] - nums[i - 1]) >> 1;
                if (i >= 2 && nums[i - 1] - nums[i - 2] === z) {
                    x = a[i - 1];
                }
                if (i < n - 2 && nums[i + 2] - nums[i + 1] === z) {
                    y = b[i + 1];
                }
                ans = Math.max(ans, 1 + x + y);
            }
        }
    }
    return ans;
};