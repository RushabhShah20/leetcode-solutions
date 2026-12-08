// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
impl Solution {
    pub fn minimum_average_difference(nums: Vec<i32>) -> i32 {
        let n: usize = nums.len();
        let mut ans: i32 = -1;
        let mut a: i64 = 0;
        let mut b: i64 = 0;
        let mut d: i64 = 100001;
        for i in 0..n {
            b += nums[i] as i64;
        }
        for i in 0..n {
            a += nums[i] as i64;
            let l: i64 = a / (i as i64 + 1);
            let r: i64 = if i != n - 1 {
                (b - a) / (n - i - 1) as i64
            } else {
                0
            };
            let c: i64 = (l - r).abs();
            if c < d {
                d = c;
                ans = i as i32;
            }
        }
        return ans;
    }
}
