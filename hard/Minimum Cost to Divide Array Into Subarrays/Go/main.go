// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
func minimumCost(nums []int, cost []int, k int) int64 {
	var n int = len(nums)
	var a []int64 = make([]int64, n+1)
	var b []int64 = make([]int64, n+1)
	var c []int64 = make([]int64, n+1)
	var d []int = make([]int, n+1)
	for i := 0; i < n; i++ {
		a[i+1] = a[i] + int64(nums[i])
		b[i+1] = b[i] + int64(cost[i])
	}
	var l int = 0
	var r int = 0
	d[r] = 0
	r++
	for i := 1; i <= n; i++ {
		var z int64 = a[i] + int64(k)
		for r-l >= 2 {
			var x int = d[l]
			var y int = d[l+1]
			if c[y]-c[x] <= z*(b[y]-b[x]) {
				l++
			} else {
				break
			}
		}
		var j int = d[l]
		c[i] = c[j] + a[i]*(b[i]-b[j]) + int64(k)*(b[n]-b[j])
		for r-l >= 2 {
			var x int = d[r-2]
			var y int = d[r-1]
			if (c[y]-c[x])*(b[i]-b[y]) >= (c[i]-c[y])*(b[y]-b[x]) {
				r--
			} else {
				break
			}
		}
		d[r] = i
		r++
	}
	var ans int64 = c[n]
	return ans
}
