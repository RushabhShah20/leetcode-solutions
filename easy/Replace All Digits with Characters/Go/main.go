// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
func replaceDigits(s string) string {
	var n int = len(s)
	var t []byte = []byte(s)
	for i := 1; i < n; i += 2 {
		t[i] = t[i] - '0' + t[i-1]
	}
	var ans string = string(t)
	return ans
}
