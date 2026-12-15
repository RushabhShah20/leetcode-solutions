// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
impl Solution {
    pub fn find_farmland(mut land: Vec<Vec<i32>>) -> Vec<Vec<i32>> {
        let n: usize = land.len();
        let m: usize = land[0].len();
        let mut ans: Vec<Vec<i32>> = Vec::new();
        for i in 0..n {
            for j in 0..m {
                if land[i][j] > 0 {
                    let mut x: usize = i;
                    let mut y: usize = j;
                    while x < n && land[x][j] > 0 {
                        y = j;
                        while y < m && land[x][y] > 0 {
                            land[x][y] = 0;
                            y += 1;
                        }
                        x += 1;
                    }
                    ans.push(vec![i as i32, j as i32, (x - 1) as i32, (y - 1) as i32]);
                }
            }
        }
        return ans;
    }
}
