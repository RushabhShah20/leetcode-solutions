// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
impl Solution {
    pub fn max_product(mut nums: Vec<i32>) -> i64 {
        let n = nums.len();
        let mut y: i64 = 0;
        let mut z: i64 = 0;
        for i in 0..n {
            let x: i64 = nums[i].abs() as i64;
            if (x > z) {
                y = z;
                z = x;
            } else if (x > y) {
                y = x;
            }
        }
        let ans: i64 = y * z * 100000;
        return ans;
    }
}
