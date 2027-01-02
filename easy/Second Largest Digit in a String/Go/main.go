// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
func secondHighest(s string) int {
	var n int = len(s)
	var ans int = -1
	var x int = -1
	for i := 0; i < n; i++ {
		if unicode.IsDigit(rune(s[i])) {
			var y int = int(s[i] - '0')
			if y > x {
				ans = x
				x = y
			} else if y > ans && y < x {
				ans = y
			}
		}
	}
	return ans
}
