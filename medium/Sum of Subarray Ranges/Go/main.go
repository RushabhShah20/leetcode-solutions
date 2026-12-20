// Problem: Sum of Subarray Ranges
// Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
func subArrayRanges(nums []int) int64 {
	var n int = len(nums)
	var ans int64 = 0
	var st []int = make([]int, 0, n+1)
	for j := 0; j <= n; j++ {
		for len(st) > 0 && (j == n || nums[st[len(st)-1]] >= nums[j]) {
			var k int = st[len(st)-1]
			st = st[:len(st)-1]
			var i int = -1
			if len(st) > 0 {
				i = st[len(st)-1]
			}
			ans -= int64(nums[k]) * int64(j-k) * int64(k-i)
		}
		st = append(st, j)
	}
	st = st[:len(st)-1]
	for j := 0; j <= n; j++ {
		for len(st) > 0 && (j == n || nums[st[len(st)-1]] <= nums[j]) {
			var k int = st[len(st)-1]
			st = st[:len(st)-1]
			var i int = -1
			if len(st) > 0 {
				i = st[len(st)-1]
			}
			ans += int64(nums[k]) * int64(j-k) * int64(k-i)
		}
		st = append(st, j)
	}
	return ans
}