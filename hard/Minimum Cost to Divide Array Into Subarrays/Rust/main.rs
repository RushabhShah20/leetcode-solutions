// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
impl Solution {
    pub fn minimum_cost(nums: Vec<i32>, cost: Vec<i32>, k: i32) -> i64 {
        let n: usize = nums.len();
        let mut a: Vec<i64> = vec![0; (n + 1)];
        let mut b: Vec<i64> = vec![0; (n + 1)];
        let mut c: Vec<i64> = vec![0; (n + 1)];
        let mut d: Vec<i32> = vec![0; (n + 1)];
        for i in 0..n {
            a[i + 1] = a[i] + (nums[i] as i64);
            b[i + 1] = b[i] + (cost[i] as i64);
        }
        let mut l: usize = 0;
        let mut r: usize = 0;
        d[r] = 0;
        r += 1;
        for i in 1..=n {
            let z: i64 = a[i] + (k as i64);
            while (r - l >= 2) {
                let x: usize = d[l] as usize;
                let y: usize = d[l + 1] as usize;
                if (c[y] - c[x] <= z * (b[y] - b[x])) {
                    l += 1;
                } else {
                    break;
                }
            }
            let j: usize = d[l] as usize;
            c[i] = c[j] + a[i] * (b[i] - b[j]) + (k as i64) * (b[n] - b[j]);
            while (r - l >= 2) {
                let x: usize = d[r - 2] as usize;
                let y: usize = d[r - 1] as usize;
                if ((c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x])) {
                    r -= 1;
                } else {
                    break;
                }
            }
            d[r] = i as i32;
            r += 1;
        }
        let ans: i64 = c[n];
        return ans;
    }
}
