// Problem: First Matching Character From Both Ends
// Link to the problem: https://leetcode.com/problems/first-matching-character-from-both-ends/
func firstMatchingIndex(s string) int {
	var n int = len(s)
	for i := 0; i <= (n >> 1); i++ {
		if s[i] == s[n-i-1] {
			return i
		}
	}
	return -1
}
