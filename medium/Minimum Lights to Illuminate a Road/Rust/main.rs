// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
impl Solution {
    pub fn min_lights(lights: Vec<i32>) -> i32 {
        let n: usize = lights.len();
        let mut a: Vec<i32> = vec![0; n + 1];
        for i in 0..n {
            if (lights[i] > 0) {
                let l: usize = (0.max(i as i32 - lights[i])) as usize;
                let r: usize = n.min(i + 1 + (lights[i] as usize));
                a[l] += 1;
                a[r] -= 1;
            }
        }
        a[n] += 1;
        let mut ans: i32 = 0;
        let mut x: i32 = 0;
        let mut y: i32 = 0;
        for i in 0..=n {
            x += a[i];
            if (x > 0) {
                if (y > 0) {
                    ans += (y + 2) / 3;
                    y = 0;
                }
            } else {
                y += 1;
            }
        }
        return ans;
    }
}
