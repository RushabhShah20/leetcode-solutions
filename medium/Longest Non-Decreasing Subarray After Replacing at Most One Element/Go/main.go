// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
func longestSubarray(nums []int) int {
	var n int = len(nums)
	var ans int = 1
	var x int = 0
	var l int = 0
	for l < n {
		var r int = l
		for r < n-1 && nums[r] <= nums[r+1] {
			r++
		}
		var y int = r - l + 1
		ans = max(ans, min(n, y+1))
		if l > 0 && (x == 1 || y == 1 || nums[l-2] <= nums[l] || nums[l-1] <= nums[l+1]) {
			ans = max(ans, x+y)
		}
		x = y
		l = r + 1
	}
	return ans
}
