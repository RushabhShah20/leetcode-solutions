// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
/**
 * @param {string} s
 * @return {string}
 */
var replaceDigits = function (s) {
    const n = s.length;
    const t = s.split("")
    for (let i = 1; i < n; i += 2) {
        t[i] = String.fromCharCode(t[i - 1].charCodeAt(0) + t[i].charCodeAt(0) - "0".charCodeAt(0));
    }
    const ans = t.join("");
    return ans;
};