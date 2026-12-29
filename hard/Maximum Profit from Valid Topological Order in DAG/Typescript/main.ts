// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
function maxProfit(n: number, edges: number[][], score: number[]): number {
    const m: number = edges.length;
    const a: number[] = new Array(n).fill(0);
    for (let i = 0; i < m; i++) {
        a[edges[i][1]] |= 1 << edges[i][0];
    }
    const b: number[] = new Array(1 << n).fill(-1);
    b[0] = 0;
    for (let i = 0; i < (1 << n); i++) {
        if (b[i] === -1) {
            continue;
        }
        let y: number = 1, x: number = i;
        while (x > 0) {
            y += x & 1;
            x >>= 1;
        }
        for (let j = 0; j < n; j++) {
            if (((i >> j) & 1) != 0 || (i & a[j]) !== a[j]) {
                continue;
            }
            const k: number = i | (1 << j);
            b[k] = Math.max(b[k], b[i] + y * score[j]);
        }
    }
    const ans: number = b[(1 << n) - 1];
    return ans;
};