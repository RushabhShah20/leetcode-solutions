// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
impl Solution {
    pub fn longest_subarray(nums: Vec<i32>) -> i32 {
        let n: usize = nums.len();
        let mut ans: i32 = 1;
        let mut x: i32 = 0;
        let mut l: usize = 0;
        while (l < n) {
            let mut r: usize = l;
            while (r < n - 1 && nums[r] <= nums[r + 1]) {
                r += 1;
            }
            let mut y: usize = r - l + 1;
            ans = ans.max((n as i32).min((y + 1) as i32));
            if (l > 0 && (x == 1 || y == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1]))
            {
                ans = ans.max(x + (y as i32));
            }
            x = y as i32;
            l = r + 1;
        }
        return ans;
    }
}
