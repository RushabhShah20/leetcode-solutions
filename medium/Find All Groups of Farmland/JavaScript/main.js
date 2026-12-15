// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
/**
 * @param {number[][]} land
 * @return {number[][]}
 */
var findFarmland = function (land) {
    const n = land.length, m = land[0].length;
    const ans = [];
    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (land[i][j] > 0) {
                let x = i, y = j;
                for (x = i; x < n && land[x][j] > 0; x++) {
                    for (y = j; y < m && land[x][y] > 0; y++) {
                        land[x][y] = 0;
                    }
                }
                ans.push([i, j, x - 1, y - 1]);
            }
        }
    }
    return ans;
};