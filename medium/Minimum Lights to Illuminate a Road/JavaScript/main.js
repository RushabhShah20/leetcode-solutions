// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
/**
 * @param {number[]} lights
 * @return {number}
 */
var minLights = function (lights) {
    const n = lights.length;
    let a = new Array(n + 1).fill(0);
    for (let i = 0; i < n; i++) {
        if (lights[i] > 0) {
            const l = Math.max(0, i - lights[i]), r = Math.min(n, i + 1 + lights[i]);
            a[l]++;
            a[r]--;
        }
    }
    a[n]++;
    let ans = 0, x = 0, y = 0;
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