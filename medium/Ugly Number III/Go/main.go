// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
func gcd(a int64, b int64) int64 {
	if b == 0 {
		return a
	}
	return gcd(b, a%b)
}
func count(n int64, a int64, b int64, c int64, lab int64, lbc int64, lac int64, labc int64) int64 {
	var ans int64 = n/a + n/b + n/c - n/lab - n/lbc - n/lac + n/labc
	return ans
}
func nthUglyNumber(n int, a int, b int, c int) int {
	var gab int64 = gcd(int64(a), int64(b))
	var gbc int64 = gcd(int64(b), int64(c))
	var gac int64 = gcd(int64(a), int64(c))
	var lab int64 = int64(a) * int64(b) / gab
	var lbc int64 = int64(b) * int64(c) / gbc
	var lac int64 = int64(a) * int64(c) / gac
	var labc int64 = lab * int64(c) / gcd(lab, int64(c))
	var ans int64 = 0
	var l int64 = 1
	var r int64 = 2000000000
	for l <= r {
		var m int64 = l + (r-l)/2
		if count(m, int64(a), int64(b), int64(c), lab, lbc, lac, labc) >= int64(n) {
			ans = m
			r = m - 1
		} else {
			l = m + 1
		}
	}
	return int(ans)
}
