// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
func appealSum(s string) int64 {
	var n int = len(s)
	var a []int = make([]int, 26)
	for i := 0; i < 26; i++ {
		a[i] = -1
	}
	var ans int64 = 0
	for i := 0; i < n; i++ {
		var x int = int(s[i] - 'a')
		ans += int64(n-i) * int64(i-a[x])
		a[x] = i
	}
	return ans
}
