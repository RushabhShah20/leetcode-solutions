// Problem: Traffic Signal Color
// Link to the problem: https://leetcode.com/problems/traffic-signal-color/
/**
 * @param {number} timer
 * @return {string}
 */
var trafficSignal = function (timer) {
    if (timer === 0) {
        return "Green";
    }
    if (timer === 30) {
        return "Orange";
    }
    if (timer > 30 && timer <= 90) {
        return "Red";
    }
    return "Invalid";
};