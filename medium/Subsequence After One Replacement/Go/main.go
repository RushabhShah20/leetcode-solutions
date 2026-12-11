// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
func canMakeSubsequence(s string, t string) bool {
	var n int = len(s)
	var m int = len(t)
	if n > m {
		return false
	}
	var j int = 0
	var k int = 0
	for i := 0; i < m; i++ {
		if s[j] == t[i] {
			j++
		}
		j = max(j, k+1)
		if s[k] == t[i] {
			k++
		}
		if j == n || k == n {
			return true
		}
	}
	return false
}
