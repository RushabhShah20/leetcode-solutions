// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
function secondHighest(s: string): number {
    const n: number = s.length;
    let ans: number = -1, x: number = -1;
    for (let i = 0; i < n; i++) {
        if ("0" <= s[i] && s[i] <= "9") {
            const y: number = s.charCodeAt(i) - "0".charCodeAt(0);
            if (y > x) {
                ans = x;
                x = y;
            }
            else if (y > ans && y < x) {
                ans = y;
            }
        }
    }
    return ans;
};