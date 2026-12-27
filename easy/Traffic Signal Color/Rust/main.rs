// Problem: Traffic Signal Color
// Link to the problem: https://leetcode.com/problems/traffic-signal-color/
impl Solution {
    pub fn traffic_signal(timer: i32) -> String {
        if (timer == 0) {
            return "Green".to_string();
        }
        if (timer == 30) {
            return "Orange".to_string();
        }
        if (timer > 30 && timer <= 90) {
            return "Red".to_string();
        }
        return "Invalid".to_string();
    }
}
