// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
function minimumCost(nums: number[], cost: number[], k: number): number {
    const n: number = nums.length;
    const kk: bigint = BigInt(k);
    const a: bigint[] = new Array<bigint>(n + 1).fill(BigInt(0));
    const b: bigint[] = new Array<bigint>(n + 1).fill(BigInt(0));
    const c: bigint[] = new Array<bigint>(n + 1).fill(BigInt(0));
    const d: number[] = new Array<number>(n + 1).fill(0);
    for (let i: number = 0; i < n; i++) {
        a[i + 1] = a[i] + BigInt(nums[i]);
        b[i + 1] = b[i] + BigInt(cost[i]);
    }
    let l: number = 0;
    let r: number = 0;
    d[r] = 0;
    r++;
    for (let i: number = 1; i <= n; i++) {
        const z: bigint = a[i] + kk;
        while (r - l >= 2) {
            const x: number = d[l];
            const y: number = d[l + 1];
            if (c[y] - c[x] <= z * (b[y] - b[x])) {
                l++;
            } else {
                break;
            }
        }
        const j: number = d[l];
        c[i] = c[j] + a[i] * (b[i] - b[j]) + kk * (b[n] - b[j]);
        while (r - l >= 2) {
            const x: number = d[r - 2];
            const y: number = d[r - 1];
            if ((c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x])) {
                r--;
            } else {
                break;
            }
        }
        d[r] = i;
        r++;
    }
    const ans: bigint = c[n];
    return Number(ans);
};