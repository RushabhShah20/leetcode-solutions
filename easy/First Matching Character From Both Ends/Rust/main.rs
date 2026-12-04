// Problem: First Matching Character From Both Ends
// Link to the problem: https://leetcode.com/problems/first-matching-character-from-both-ends/
impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let n: usize = s.len();
        let t: &[u8] = s.as_bytes();
        for i in 0..=(n >> 1) {
            if (t[i] == t[n - i - 1]) {
                return i as i32;
            }
        }
        return -1;
    }
}
