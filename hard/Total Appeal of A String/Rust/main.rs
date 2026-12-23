// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
impl Solution {
    pub fn appeal_sum(s: String) -> i64 {
        let n: usize = s.len();
        let mut a: Vec<i32> = vec![-1; 26];
        let mut ans: i64 = 0;
        let t: &[u8] = s.as_bytes();
        for i in 0..n {
            let x: i32 = (t[i] - b'a') as i32;
            ans += ((n as i64) - (i as i64)) * (((i as i32) - a[x as usize]) as i64);
            a[x as usize] = i as i32;
        }
        return ans;
    }
}
