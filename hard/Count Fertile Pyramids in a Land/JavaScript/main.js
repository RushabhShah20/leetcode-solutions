// Problem: Count Fertile Pyramids in a Land
// Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
/**
 * @param {number[][]} grid
 * @return {number}
 */
var countPyramids = function (grid) {
    const n = grid.length, m = grid[0].length;
    let a = Array.from({ length: n }, () => Array(m).fill(0));
    let ans = 0;
    for (let i = n - 1; i >= 0; i--) {
        for (let j = 0; j < m; j++) {
            if (grid[i][j] === 0) {
                a[i][j] = -1;
            }
            else if (i === n - 1 || j === 0 || j === m - 1) {
                a[i][j] = 0;
            }
            else {
                a[i][j] = Math.min(a[i + 1][j - 1], Math.min(a[i + 1][j], a[i + 1][j + 1])) + 1;
                ans += a[i][j];
            }
        }
    }
    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (grid[i][j] === 0) {
                a[i][j] = -1;
            }
            else if (i === 0 || j === 0 || j === m - 1) {
                a[i][j] = 0;
            }
            else {
                a[i][j] = Math.min(a[i - 1][j - 1], Math.min(a[i - 1][j], a[i - 1][j + 1])) + 1;
                ans += a[i][j];
            }
        }
    }
    return ans;
};