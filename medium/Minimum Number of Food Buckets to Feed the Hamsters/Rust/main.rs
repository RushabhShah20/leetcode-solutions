// Problem: Minimum Number of Food Buckets to Feed the Hamsters
// Link to the problem: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
impl Solution {
    pub fn minimum_buckets(hamsters: String) -> i32 {
        let n: usize = hamsters.len();
        let s: &[u8] = hamsters.as_bytes();
        let mut ans: i32 = 0;
        let mut i: usize = 0;
        while i < n {
            if (s[i] == b'H') {
                if (i < n - 1 && s[i + 1] == b'.') {
                    ans += 1;
                    i += 2;
                } else if (i > 0 && s[i - 1] == b'.') {
                    ans += 1;
                } else {
                    return -1;
                }
            }
            i += 1;
        }
        return ans;
    }
}
