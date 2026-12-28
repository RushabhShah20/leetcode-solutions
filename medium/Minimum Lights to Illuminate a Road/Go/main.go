// Problem: Minimum Lights to Illuminate a Road
// Link to the problem: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
func minLights(lights []int) int {
	var n int = len(lights)
	var a []int = make([]int, n+1)
	for i := 0; i < n; i++ {
		if lights[i] > 0 {
			var l int = max(0, i-lights[i])
			var r int = min(n, i+1+lights[i])
			a[l]++
			a[r]--
		}
	}
	a[n]++
	var ans int = 0
	var x int = 0
	var y int = 0
	for i := 0; i <= n; i++ {
		x += a[i]
		if x > 0 {
			if y > 0 {
				ans += (y + 2) / 3
				y = 0
			}
		} else {
			y++
		}
	}
	return ans
}
