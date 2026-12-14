// Problem: Count Fertile Pyramids in a Land
// Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
func countPyramids(grid [][]int) int {
	var n int = len(grid)
	var m int = len(grid[0])
	var a [][]int = make([][]int, n)
	for i := 0; i < n; i++ {
		a[i] = make([]int, m)
	}
	var ans int = 0
	for i := n - 1; i >= 0; i-- {
		for j := 0; j < m; j++ {
			if grid[i][j] == 0 {
				a[i][j] = -1
			} else if i == n-1 || j == 0 || j == m-1 {
				a[i][j] = 0
			} else {
				a[i][j] = min(a[i+1][j-1], min(a[i+1][j], a[i+1][j+1])) + 1
				ans += a[i][j]
			}
		}
	}
	for i := 0; i < n; i++ {
		for j := 0; j < m; j++ {
			if grid[i][j] == 0 {
				a[i][j] = -1
			} else if i == 0 || j == 0 || j == m-1 {
				a[i][j] = 0
			} else {
				a[i][j] = min(a[i-1][j-1], min(a[i-1][j], a[i-1][j+1])) + 1
				ans += a[i][j]
			}
		}
	}
	return ans
}
