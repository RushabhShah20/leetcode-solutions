// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
/**
 * @param {number} n
 * @param {number[][]} edges
 * @param {number[]} score
 * @return {number}
 */
var maxProfit = function (n, edges, score) {
    const m = edges.length;
    const a = new Array(n).fill(0);
    for (let i = 0; i < m; i++) {
        a[edges[i][1]] |= 1 << edges[i][0];
    }
    const b = new Array(1 << n).fill(-1);
    b[0] = 0;
    for (let i = 0; i < (1 << n); i++) {
        if (b[i] === -1) {
            continue;
        }
        let y = 1, x = i;
        while (x > 0) {
            y += x & 1;
            x >>= 1;
        }
        for (let j = 0; j < n; j++) {
            if (((i >> j) & 1) != 0 || (i & a[j]) !== a[j]) {
                continue;
            }
            const k = i | (1 << j);
            b[k] = Math.max(b[k], b[i] + y * score[j]);
        }
    }
    const ans = b[(1 << n) - 1];
    return ans;
};