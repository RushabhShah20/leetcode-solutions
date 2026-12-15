// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
func findFarmland(land [][]int) [][]int {
	var n int = len(land)
	var m int = len(land[0])
	var ans [][]int = make([][]int, 0)
	for i := 0; i < n; i++ {
		for j := 0; j < m; j++ {
			if land[i][j] > 0 {
				var x int = i
				var y int = j
				for x = i; x < n && land[x][j] > 0; x++ {
					for y = j; y < m && land[x][y] > 0; y++ {
						land[x][y] = 0
					}
				}
				ans = append(ans, []int{i, j, x - 1, y - 1})
			}
		}
	}
	return ans
}
