// Problem: Bulb Switcher II
// Link to the problem: https://leetcode.com/problems/bulb-switcher-ii/
function flipLights(n: number, presses: number): number {
    if (presses === 0) {
        return 1;
    }
    if (n === 1) {
        return 2;
    }
    if (n === 2) {
        if (presses === 1) {
            return 3;
        }
        return 4;
    }
    if (presses === 1) {
        return 4;
    }
    if (presses === 2) {
        return 7;
    }
    return 8;
};