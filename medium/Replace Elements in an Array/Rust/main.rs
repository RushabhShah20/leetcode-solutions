// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
impl Solution {
    pub fn array_change(mut nums: Vec<i32>, operations: Vec<Vec<i32>>) -> Vec<i32> {
        let n: usize = nums.len();
        let k: usize = operations.len();
        let mx: usize = 1000000;
        let mut m: Vec<i32> = vec![0; mx + 1];
        for i in 0..n {
            m[nums[i] as usize] = i as i32;
        }
        for i in 0..k {
            let x: i32 = m[operations[i][0] as usize];
            let y: i32 = operations[i][1];
            nums[x as usize] = y;
            m[y as usize] = x;
        }
        return nums;
    }
}
