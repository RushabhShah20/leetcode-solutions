// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
func minDeletion(s string, k int) int {
	var n int = len(s)
	var a []int = make([]int, 26)
	for i := 0; i < n; i++ {
		a[s[i]-'a']++
	}
	sort.Ints(a)
	var ans int = 0
	for i := 0; i < 26-k; i++ {
		ans += a[i]
	}
	return ans
}
