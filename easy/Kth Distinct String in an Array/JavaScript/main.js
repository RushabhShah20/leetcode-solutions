// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
/**
 * @param {string[]} arr
 * @param {number} k
 * @return {string}
 */
var kthDistinct = function (arr, k) {
    const n = arr.length;
    const m = new Map();
    for (let i = 0; i < n; i++) {
        m.set(arr[i], (m.get(arr[i]) ?? 0) + 1);
    }
    for (let i = 0; i < n; i++) {
        if (m.get(arr[i]) === 1) {
            k--;
        }
        if (k === 0) {
            return arr[i];
        }
    }
    return "";
};