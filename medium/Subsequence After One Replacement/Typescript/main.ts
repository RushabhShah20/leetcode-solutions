// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
function canMakeSubsequence(s: string, t: string): boolean {
    const n: number = s.length, m: number = t.length;
    if (n > m) {
        return false;
    }
    let j: number = 0, k: number = 0;
    for (let i: number = 0; i < m; i++) {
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