// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
impl Solution {
    pub fn gcd(a: i64, b: i64) -> i64 {
        if (b == 0) {
            return a;
        }
        return Self::gcd(b, a % b);
    }
    pub fn count(n: i64, a: i64, b: i64, c: i64, lab: i64, lbc: i64, lac: i64, labc: i64) -> i64 {
        let ans: i64 = n / a + n / b + n / c - n / lab - n / lbc - n / lac + n / labc;
        return ans;
    }
    pub fn nth_ugly_number(n: i32, a: i32, b: i32, c: i32) -> i32 {
        let gab: i64 = Self::gcd(a as i64, b as i64);
        let gbc: i64 = Self::gcd(b as i64, c as i64);
        let gac: i64 = Self::gcd(a as i64, c as i64);
        let lab: i64 = (a as i64) * (b as i64) / gab;
        let lbc: i64 = (b as i64) * (c as i64) / gbc;
        let lac: i64 = (a as i64) * (c as i64) / gac;
        let labc: i64 = lab * (c as i64) / Self::gcd(lab, c as i64);
        let mut ans: i64 = 0;
        let mut l: i64 = 1;
        let mut r: i64 = 2000000000;
        while (l <= r) {
            let m: i64 = l + (r - l) / 2;
            if (Self::count(m, a as i64, b as i64, c as i64, lab, lbc, lac, labc) >= n as i64) {
                ans = m;
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return ans as i32;
    }
}
