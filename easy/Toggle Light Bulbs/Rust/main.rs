// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        let n: usize = bulbs.len();
        let mut a: Vec<bool> = vec![false; 101];
        for i in 0..n {
            a[bulbs[i] as usize] = !a[bulbs[i] as usize];
        }
        let mut ans: Vec<i32> = Vec::new();
        for i in 1..=100 {
            if (a[i]) {
                ans.push(i as i32);
            }
        }
        return ans;
    }
}
