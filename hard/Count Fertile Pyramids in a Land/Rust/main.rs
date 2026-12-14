// Problem: Count Fertile Pyramids in a Land
// Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
impl Solution {
    pub fn count_pyramids(grid: Vec<Vec<i32>>) -> i32 {
        let n: usize = grid.len();
        let m: usize = grid[0].len();
        let mut a: Vec<Vec<i32>> = vec![vec![0; m]; n];
        let mut ans: i32 = 0;
        for i in (0..n).rev() {
            for j in 0..m {
                if (grid[i][j] == 0) {
                    a[i][j] = -1;
                } else if (i == n - 1 || j == 0 || j == m - 1) {
                    a[i][j] = 0;
                } else {
                    a[i][j] = a[i + 1][j - 1].min(a[i + 1][j].min(a[i + 1][j + 1])) + 1;
                    ans += a[i][j];
                }
            }
        }
        for i in 0..n {
            for j in 0..m {
                if (grid[i][j] == 0) {
                    a[i][j] = -1;
                } else if (i == 0 || j == 0 || j == m - 1) {
                    a[i][j] = 0;
                } else {
                    a[i][j] = a[i - 1][j - 1].min(a[i - 1][j].min(a[i - 1][j + 1])) + 1;
                    ans += a[i][j];
                }
            }
        }
        return ans;
    }
}
