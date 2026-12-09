// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
/**
 * @param {string} s
 * @param {string} sub
 * @param {character[][]} mappings
 * @return {boolean}
 */
var matchReplacement = function (s, sub, mappings) {
    const n = s.length, x = sub.length, y = mappings.length;
    const m = new Map();
    for (let i = 0; i < y; i++) {
        const a = mappings[i][0], b = mappings[i][1];
        if (!m.has(a)) {
            m.set(a, new Set());
        }
        m.get(a).add(b);
    }
    for (let i = 0; i < n - x + 1; i++) {
        for (let j = 0; j < x; j++) {
            const a = s.charAt(i + j), b = sub.charAt(j);
            const k = m.get(b);
            const z = (k !== undefined) && k.has(a);
            if (a !== b && !z) {
                break;
            }
            if (j === x - 1) {
                return true;
            }
        }
    }
    return false;
};