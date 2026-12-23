// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
function appealSum(s: string): number {
    const n: number = s.length;
    let a: number[] = new Array(26).fill(-1);
    let ans: number = 0;
    for (let i = 0; i < n; i++) {
        const x: number = s.charCodeAt(i) - 'a'.charCodeAt(0);
        ans += (n - i) * (i - a[x]);
        a[x] = i;
    }
    return ans;
};