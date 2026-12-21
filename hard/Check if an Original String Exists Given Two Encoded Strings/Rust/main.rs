// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
impl Solution {
    pub fn dfs(
        a: &mut Vec<Vec<Vec<Vec<i32>>>>,
        i: usize,
        j: usize,
        k: usize,
        l: usize,
        s1_bytes: &[u8],
        s2_bytes: &[u8],
    ) -> bool {
        let cached: i32 = a[i][j][k][l];
        if cached != -1 {
            let result: bool = cached == 1;
            return result;
        }
        let n: usize = s1_bytes.len();
        let m: usize = s2_bytes.len();
        let mut ans: bool = false;
        if k == 0 {
            if j == m {
                ans = i == n && l == 0;
            } else if (s2_bytes[j] as char).is_ascii_alphabetic() {
                if l == 0 && i != n && (s1_bytes[i] as char).is_ascii_alphabetic() {
                    if s1_bytes[i] == s2_bytes[j] {
                        ans = Self::dfs(a, i + 1, j + 1, 0, 0, s1_bytes, s2_bytes);
                    } else {
                        ans = false;
                    }
                } else if l >= 1 {
                    ans = Self::dfs(a, i, j + 1, 0, l - 1, s1_bytes, s2_bytes);
                } else {
                    ans = Self::dfs(a, i, j + 1, 1, 1, s1_bytes, s2_bytes);
                }
            } else {
                let mut x: usize = 0;
                let mut p: usize = j;
                while p < m && (s2_bytes[p] as char).is_ascii_digit() {
                    let digit: usize = (s2_bytes[p] - b'0') as usize;
                    x = 10 * x + digit;
                    let cond1: bool =
                        l >= x && Self::dfs(a, i, p + 1, 0, l - x, s1_bytes, s2_bytes);
                    let cond2: bool = l < x && Self::dfs(a, i, p + 1, 1, x - l, s1_bytes, s2_bytes);
                    if cond1 || cond2 {
                        ans = true;
                        break;
                    }
                    p += 1;
                }
            }
        } else if i == n {
            ans = j == m && l == 0;
        } else if (s1_bytes[i] as char).is_ascii_alphabetic() {
            if l == 0 && j != m && (s2_bytes[j] as char).is_ascii_alphabetic() {
                if s1_bytes[i] == s2_bytes[j] {
                    ans = Self::dfs(a, i + 1, j + 1, 0, 0, s1_bytes, s2_bytes);
                } else {
                    ans = false;
                }
            } else if l >= 1 {
                ans = Self::dfs(a, i + 1, j, 1, l - 1, s1_bytes, s2_bytes);
            } else {
                ans = Self::dfs(a, i + 1, j, 0, 1, s1_bytes, s2_bytes);
            }
        } else {
            let mut x: usize = 0;
            let mut p: usize = i;
            while p < n && (s1_bytes[p] as char).is_ascii_digit() {
                let digit: usize = (s1_bytes[p] - b'0') as usize;
                x = x * 10 + digit;
                let cond1: bool = l >= x && Self::dfs(a, p + 1, j, 1, l - x, s1_bytes, s2_bytes);
                let cond2: bool = l < x && Self::dfs(a, p + 1, j, 0, x - l, s1_bytes, s2_bytes);
                if cond1 || cond2 {
                    ans = true;
                    break;
                }
                p += 1;
            }
        }
        let memo_val: i32 = if ans { 1 } else { 0 };
        a[i][j][k][l] = memo_val;
        return ans;
    }
    pub fn possibly_equals(s1: String, s2: String) -> bool {
        let s1_bytes: &[u8] = s1.as_bytes();
        let s2_bytes: &[u8] = s2.as_bytes();
        let n: usize = s1_bytes.len();
        let m: usize = s2_bytes.len();
        let mut a: Vec<Vec<Vec<Vec<i32>>>> = vec![vec![vec![vec![-1i32; 1000]; 2]; m + 1]; n + 1];
        let ans: bool = Self::dfs(&mut a, 0, 0, 0, 0, s1_bytes, s2_bytes);
        return ans;
    }
}
