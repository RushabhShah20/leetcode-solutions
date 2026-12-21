// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
function isAlpha(ch: string): boolean {
    return /^[a-zA-Z]$/.test(ch);
};
var isDigit = function (ch: string): boolean {
    return /^[0-9]$/.test(ch);
};
function dfs(i: number, j: number, k: number, l: number, s1: string, s2: string, a: number[][][][]): boolean {
    if (a[i][j][k][l] !== -1) {
        return a[i][j][k][l] === 1;
    }
    const n = s1.length, m = s2.length;
    let ans = false;
    if (k === 0) {
        if (j === m) {
            ans = i === n && l === 0;
        } else if (isAlpha(s2[j])) {
            if (l === 0 && i !== n && isAlpha(s1[i])) {
                ans = s1[i] === s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2, a) : false;
            } else {
                ans = l >= 1
                    ? dfs(i, j + 1, 0, l - 1, s1, s2, a)
                    : dfs(i, j + 1, 1, 1, s1, s2, a);
            }
        } else {
            let x = 0, p = j;
            while (p < m && isDigit(s2[p])) {
                x = 10 * x + Number(s2[p]);
                if ((l >= x && dfs(i, p + 1, 0, l - x, s1, s2, a)) ||
                    (l < x && dfs(i, p + 1, 1, x - l, s1, s2, a))) {
                    ans = true;
                    break;
                }
                p++;
            }
        }
    } else {
        if (i === n) {
            ans = j === m && l === 0;
        } else if (isAlpha(s1[i])) {
            if (l === 0 && j !== m && isAlpha(s2[j])) {
                ans = s1[i] === s2[j] ? dfs(i + 1, j + 1, 0, 0, s1, s2, a) : false;
            } else {
                ans = l >= 1
                    ? dfs(i + 1, j, 1, l - 1, s1, s2, a)
                    : dfs(i + 1, j, 0, 1, s1, s2, a);
            }
        } else {
            let x = 0, p = i;
            while (p < n && isDigit(s1[p])) {
                x = 10 * x + Number(s1[p]);
                if ((l >= x && dfs(p + 1, j, 1, l - x, s1, s2, a)) ||
                    (l < x && dfs(p + 1, j, 0, x - l, s1, s2, a))) {
                    ans = true;
                    break;
                }
                p++;
            }
        }
    }
    a[i][j][k][l] = ans ? 1 : 0;
    return ans;
};
function possiblyEquals(s1: string, s2: string): boolean {
    const n = s1.length, m = s2.length;
    const a = Array.from({ length: n + 1 }, () =>
        Array.from({ length: m + 1 }, () =>
            Array.from({ length: 2 }, () => new Array(1000).fill(-1))
        )
    );
    const ans = dfs(0, 0, 0, 0, s1, s2, a);
    return ans;
};