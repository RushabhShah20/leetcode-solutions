// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
impl Solution {
    pub fn min_deletion(s: String, k: i32) -> i32 {
        let n: usize = s.len();
        let t: &[u8] = s.as_bytes();
        let mut a: Vec<i32> = vec![0; 26];
        for i in 0..n {
            a[(t[i] - b'a') as usize] += 1;
        }
        a.sort();
        let mut ans: i32 = 0;
        for i in 0..26 - k {
            ans += a[i as usize];
        }
        return ans;
    }
}
