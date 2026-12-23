// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
/**
 * @param {string} s
 * @return {number}
 */
var appealSum = function (s) {
    const n = s.length;
    let a = new Array(26).fill(-1);
    let ans = 0;
    for (let i = 0; i < n; i++) {
        const x = s.charCodeAt(i) - 'a'.charCodeAt(0);
        ans += (n - i) * (i - a[x]);
        a[x] = i;
    }
    return ans;
};