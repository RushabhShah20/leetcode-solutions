// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
function isPrefixString(s: string, words: string[]): boolean {
    const n: number = s.length, m: number = words.length;
    let i = 0;
    for (let j = 0; j < m; j++) {
        const x: number = words[j].length;
        for (let k = 0; k < x; k++) {
            if (i < n && words[j][k] === s[i]) {
                i++;
            }
            else {
                return false;
            }
        }
        if (i === n) {
            return true;
        }
    }
    return false;
};