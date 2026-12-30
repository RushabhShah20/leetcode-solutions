// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
func kthDistinct(arr []string, k int) string {
	var n int = len(arr)
	var m map[string]int = make(map[string]int)
	for i := int(0); i < n; i++ {
		m[arr[i]]++
	}
	for i := int(0); i < n; i++ {
		if m[arr[i]] == 1 {
			k--
		}
		if k == 0 {
			return arr[i]
		}
	}
	return ""
}