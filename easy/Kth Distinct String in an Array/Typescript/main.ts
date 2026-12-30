// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
function kthDistinct(arr: string[], k: number): string {
    const n: number = arr.length;
    const m: Map<string, number> = new Map();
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