// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
/**
 * @param {string} s
 * @param {number} k
 * @return {number}
 */
var minDeletion = function (s, k) {
    const n = s.length;
    let a = new Array(26).fill(0);
    for (let i = 0; i < n; i++) {
        a[s[i].charCodeAt(0) - 97]++;
    }
    a.sort((x, y) => x - y);
    let ans = 0;
    for (let i = 0; i < 26 - k; i++) {
        ans += a[i];
    }
    return ans;
};