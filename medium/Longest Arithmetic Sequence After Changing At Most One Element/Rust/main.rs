// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
impl Solution {
    pub fn longest_arithmetic(nums: Vec<i32>) -> i32 {
        let n: usize = nums.len();
        if (n <= 2) {
            return n as i32;
        }
        let mut ans: i32 = 2;
        let mut a: Vec<i32> = vec![2; n];
        let mut b: Vec<i32> = vec![2; n];
        for i in 2..n {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                a[i] = a[i - 1] + 1;
            }
        }
        for i in (0..n - 2).rev() {
            if (nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]) {
                b[i] = b[i + 1] + 1;
            }
        }
        for i in 0..n {
            ans = ans.max(a[i].max(b[i]));
            if (i == 0) {
                ans = ans.max(1 + b[i + 1]);
            } else if (i == n - 1) {
                ans = ans.max(1 + a[i - 1]);
            } else {
                ans = ans.max(1 + b[i + 1]);
                ans = ans.max(1 + a[i - 1]);
                if (((nums[i + 1] - nums[i - 1]) & 1) == 0) {
                    let mut x: i32 = 1;
                    let mut y: i32 = 1;
                    let z: i32 = (nums[i + 1] - nums[i - 1]) >> 1;
                    if (i >= 2 && nums[i - 1] - nums[i - 2] == z) {
                        x = a[i - 1];
                    }
                    if (i < n - 2 && nums[i + 2] - nums[i + 1] == z) {
                        y = b[i + 1];
                    }
                    ans = ans.max(1 + x + y);
                }
            }
        }
        return ans;
    }
}
