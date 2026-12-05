// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
func resultingString(s string) string {
	var n int = len(s)
	var ans []byte = make([]byte, 0, n)
	for i := 0; i < n; i++ {
		if len(ans) > 0 {
			var x int = int(ans[len(ans)-1]) - int(s[i])
			if x < 0 {
				x = -x
			}
			if x == 1 || x == 25 {
				ans = ans[:len(ans)-1]
				continue
			}
		}
		ans = append(ans, s[i])
	}
	return string(ans)
}
