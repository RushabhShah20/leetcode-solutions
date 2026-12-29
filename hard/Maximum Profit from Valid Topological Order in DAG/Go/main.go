// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
func maxProfit(n int, edges [][]int, score []int) int {
	var m int = len(edges)
	var a []int = make([]int, n)
	for i := 0; i < m; i++ {
		a[edges[i][1]] |= 1 << edges[i][0]
	}
	var b []int = make([]int, 1<<n)
	for i := 0; i < (1 << n); i++ {
		b[i] = -1
	}
	b[0] = 0
	for i := 0; i < 1<<n; i++ {
		if b[i] == -1 {
			continue
		}
		var y int = 1
		var x int = i
		for x > 0 {
			y += x & 1
			x >>= 1
		}
		for j := 0; j < n; j++ {
			if ((i>>j)&1) != 0 || (i&a[j]) != a[j] {
				continue
			}
			var k int = i | (1 << j)
			b[k] = max(b[k], b[i]+y*score[j])
		}
	}
	var ans int = b[(1<<n)-1]
	return ans
}
