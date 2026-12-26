// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
/**
 * @param {number[]} bulbs
 * @return {number[]}
 */
var toggleLightBulbs = function (bulbs) {
    const n = bulbs.length;
    const a = new Array(101).fill(false);
    for (let i = 0; i < n; i++) {
        a[bulbs[i]] = !a[bulbs[i]];
    }
    const ans = [];
    for (let i = 1; i <= 100; i++) {
        if (a[i]) {
            ans.push(i);
        }
    }
    return ans;
};