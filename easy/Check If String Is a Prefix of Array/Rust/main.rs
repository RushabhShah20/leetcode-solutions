// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
impl Solution {
    pub fn is_prefix_string(s: String, words: Vec<String>) -> bool {
        let n: usize = s.len();
        let m: usize = words.len();
        let mut i: usize = 0;
        let a: &[u8] = s.as_bytes();
        for j in 0..m {
            let x: usize = words[j].len();
            for k in 0..x {
                let b: &[u8] = words[j].as_bytes();
                if (i < n && b[k] == a[i]) {
                    i += 1;
                } else {
                    return false;
                }
            }
            if (i == n) {
                return true;
            }
        }
        return false;
    }
}
