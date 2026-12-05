// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
function resultingString(s: string): string {
    const n: number = s.length;
    const ans: string[] = [];
    for (let i: number = 0; i < n; i++) {
        if (ans.length > 0) {
            const x: number = Math.abs(ans[ans.length - 1].charCodeAt(0) - s.charCodeAt(i));
            if (x === 1 || x === 25) {
                ans.pop();
                continue;
            }
        }
        ans.push(s[i]);
    }
    return ans.join("");
};