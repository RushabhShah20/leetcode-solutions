// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
function minimumAverageDifference(nums: number[]): number {
    const n: number = nums.length;
    let ans: number = -1, a: number = 0, b: number = 0, d: number = 100001;
    for (let i = 0; i < n; ++i) {
        b += nums[i];
    }
    for (let i = 0; i < n; ++i) {
        a += nums[i];
        const l: number = Math.floor(a / (i + 1)), r: number = (i !== n - 1) ? Math.floor((b - a) / (n - i - 1)) : 0, c: number = Math.abs(l - r);
        if (c < d) {
            d = c;
            ans = i;
        }
    }
    return ans;
};