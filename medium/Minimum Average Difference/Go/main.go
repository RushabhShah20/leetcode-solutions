// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
func minimumAverageDifference(nums []int) int {
	var n int = len(nums)
	var ans int = -1
	var a int64 = 0
	var b int64 = 0
	var d int64 = 100001
	for i := 0; i < n; i++ {
		b += int64(nums[i])
	}
	for i := 0; i < n; i++ {
		a += int64(nums[i])
		var l int64 = a / int64(i+1)
		var r int64 = 0
		if i != n-1 {
			r = (b - a) / int64(n-i-1)
		}
		var c int64 = l - r
		if c < 0 {
			c = -c
		}
		if c < d {
			d = c
			ans = i
		}
	}
	return ans
}
