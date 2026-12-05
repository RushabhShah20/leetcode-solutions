// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
impl Solution {
    pub fn resulting_string(s: String) -> String {
        let bytes: &[u8] = s.as_bytes();
        let n: usize = bytes.len();
        let mut ans: Vec<u8> = Vec::with_capacity(n);
        for i in 0..n {
            if let Some(&last) = ans.last() {
                let x: i32 = (last as i32 - bytes[i] as i32).abs();
                if x == 1 || x == 25 {
                    ans.pop();
                    continue;
                }
            }
            ans.push(bytes[i]);
        }
        return String::from_utf8(ans).unwrap();
    }
}
