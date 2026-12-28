// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
function minLights(lights: number[]): number {
    const n: number = lights.length;
    let a: number[] = new Array(n + 1).fill(0);
    for (let i = 0; i < n; i++) {
        if (lights[i] > 0) {
            const l: number = Math.max(0, i - lights[i]), r: number = Math.min(n, i + 1 + lights[i]);
            a[l]++;
            a[r]--;
        }
    }
    a[n]++;
    let ans: number = 0, x: number = 0, y: number = 0;
    for (let i = 0; i <= n; i++) {
        x += a[i];
        if (x > 0) {
            if (y > 0) {
                ans += Math.floor((y + 2) / 3);
                y = 0;
            }
        }
        else {
            y++;
        }
    }
    return ans;
};