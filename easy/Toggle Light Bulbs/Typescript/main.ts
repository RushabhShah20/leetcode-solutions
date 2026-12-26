// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
function toggleLightBulbs(bulbs: number[]): number[] {
    const n: number = bulbs.length;
    const a: boolean[] = new Array(101).fill(false);
    for (let i = 0; i < n; i++) {
        a[bulbs[i]] = !a[bulbs[i]];
    }
    const ans: number[] = [];
    for (let i = 1; i <= 100; i++) {
        if (a[i]) {
            ans.push(i);
        }
    }
    return ans;
};