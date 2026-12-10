// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
func arrayChange(nums []int, operations [][]int) []int {
	var n int = len(nums)
	var k int = len(operations)
	var mx int = 1000000
	var m []int = make([]int, mx+1)
	for i := 0; i < n; i++ {
		m[nums[i]] = i
	}
	for i := 0; i < k; i++ {
		var x int = m[operations[i][0]]
		var y int = operations[i][1]
		nums[x] = y
		m[y] = x
	}
	return nums
}
