// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
impl Solution {
    pub fn max_profit(n: i32, edges: Vec<Vec<i32>>, score: Vec<i32>) -> i32 {
        let n: usize = n as usize;
        let m: usize = edges.len();
        let mut a: Vec<usize> = vec![0; n];
        for i in 0..m {
            let u: usize = edges[i][0] as usize;
            let v: usize = edges[i][1] as usize;
            a[v] |= 1 << u;
        }
        let mut b: Vec<i32> = vec![-1; 1 << n];
        b[0] = 0;
        for i in 0..(1usize << n) {
            if b[i] == -1 {
                continue;
            }
            let mut y: i32 = 1;
            let mut x: i32 = i as i32;
            while x > 0 {
                y += (x & 1);
                x >>= 1;
            }
            for j in 0..n {
                if (i >> j) & 1 != 0 || (i & a[j]) != a[j] {
                    continue;
                }
                let k: usize = i | (1 << j);
                b[k] = b[k].max(b[i] + y * score[j]);
            }
        }
        let ans: i32 = b[(1 << n) - 1];
        return ans;
    }
}
