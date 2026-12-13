// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
impl Solution {
    pub fn replace_digits(s: String) -> String {
        let n: usize = s.len();
        let mut t: Vec<char> = s.chars().collect();
        for i in (1..n).step_by(2) {
            t[i] = (t[i] as u8 - b'0' + t[i - 1] as u8) as char;
        }
        let ans: String = t.into_iter().collect();
        return ans;
    }
}
