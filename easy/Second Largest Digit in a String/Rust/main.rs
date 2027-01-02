// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
impl Solution {
    pub fn second_highest(s: String) -> i32 {
        let t: &[u8] = s.as_bytes();
        let n: usize = t.len();
        let mut ans: i32 = -1;
        let mut x: i32 = -1;
        for i in 0..n {
            let c: u8 = t[i];
            if c.is_ascii_digit() {
                let y: i32 = (c - b'0') as i32;
                if y > x {
                    ans = x;
                    x = y;
                } else if y > ans && y < x {
                    ans = y;
                }
            }
        }
        return ans;
    }
}
