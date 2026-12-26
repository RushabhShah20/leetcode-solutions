// Problem: Toggle Light Bulbs
// Link to the problem: https://leetcode.com/problems/toggle-light-bulbs/
func toggleLightBulbs(bulbs []int) []int {
	var n int = len(bulbs)
	var a []bool = make([]bool, 101)
	for i := 0; i < n; i++ {
		a[bulbs[i]] = !a[bulbs[i]]
	}
	var ans []int
	for i := 1; i <= 100; i++ {
		if a[i] {
			ans = append(ans, i)
		}
	}
	return ans
}
