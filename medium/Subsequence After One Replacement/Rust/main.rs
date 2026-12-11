// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
impl Solution {
    pub fn can_make_subsequence(s: String, b: String) -> bool {
        let n: usize = s.len();
        let m: usize = b.len();
        if (n > m) {
            return false;
        }
        let mut j: usize = 0;
        let mut k: usize = 0;
        let a: &[u8] = s.as_bytes();
        let t: &[u8] = b.as_bytes();
        for i in 0..m {
            if (a[j] == t[i]) {
                j += 1;
            }
            j = j.max(k + 1);
            if (a[k] == t[i]) {
                k += 1;
            }
            if (j == n || k == n) {
                return true;
            }
        }
        return false;
    }
}
