// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
/**
 * @param {string} s
 * @param {string} t
 * @return {boolean}
 */
var canMakeSubsequence = function (s, t) {
    const n = s.length, m = t.length;
    if (n > m) {
        return false;
    }
    let j = 0, k = 0;
    for (let i = 0; i < m; i++) {
        if (s[j] === t[i]) {
            j++;
        }
        j = Math.max(j, k + 1);
        if (s[k] === t[i]) {
            k++;
        }
        if (j === n || k === n) {
            return true;
        }
    }
    return false;
};