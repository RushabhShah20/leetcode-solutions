// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
/**
 * @param {number[]} nums
 * @param {number[]} cost
 * @param {number} k
 * @return {number}
 */
var minimumCost = function (nums, cost, k) {
    const n = nums.length, kk = BigInt(k);
    const a = new Array(n + 1).fill(BigInt(0)), b = new Array(n + 1).fill(BigInt(0)), c = new Array(n + 1).fill(BigInt(0));
    const d = new Array(n + 1).fill(0);
    for (let i = 0; i < n; i++) {
        a[i + 1] = a[i] + BigInt(nums[i]);
        b[i + 1] = b[i] + BigInt(cost[i]);
    }
    let l = 0, r = 0;
    d[r] = 0;
    r++;
    for (let i = 1; i <= n; i++) {
        const z = a[i] + kk;
        while (r - l >= 2) {
            const x = d[l], y = d[l + 1];
            if (c[y] - c[x] <= z * (b[y] - b[x])) {
                l++;
            } else {
                break;
            }
        }
        const j = d[l];
        c[i] = c[j] + a[i] * (b[i] - b[j]) + kk * (b[n] - b[j]);
        while (r - l >= 2) {
            const x = d[r - 2], y = d[r - 1];
            if ((c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x])) {
                r--;
            } else {
                break;
            }
        }
        d[r] = i;
        r++;
    }
    const ans = c[n];
    return Number(ans);
};