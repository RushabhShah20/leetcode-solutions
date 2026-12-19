// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
func isPrefixString(s string, words []string) bool {
	var n int = len(s)
	var m int = len(words)
	var i int = 0
	for j := 0; j < m; j++ {
		var x int = len(words[j])
		for k := 0; k < x; k++ {
			if i < n && words[j][k] == s[i] {
				i++
			} else {
				return false
			}
		}
		if i == n {
			return true
		}
	}
	return false
}
