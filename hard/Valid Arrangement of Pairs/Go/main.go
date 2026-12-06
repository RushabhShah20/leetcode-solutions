// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
func validArrangement(pairs [][]int) [][]int {
	var g map[int][]int = make(map[int][]int)
	var inDegree map[int]int = make(map[int]int)
	var outDegree map[int]int = make(map[int]int)
	for _, pair := range pairs {
		var u int = pair[0]
		var v int = pair[1]
		g[u] = append(g[u], v)
		outDegree[u]++
		inDegree[v]++
	}
	var a []int = make([]int, 0, len(pairs)+1)
	var start int = -1
	for node, outValue := range outDegree {
		if outValue == inDegree[node]+1 {
			start = node
			break
		}
	}
	if start == -1 {
		start = pairs[0][0]
	}
	var st []int = make([]int, 0, len(pairs)+1)
	st = append(st, start)
	for len(st) > 0 {
		var node int = st[len(st)-1]
		if len(g[node]) > 0 {
			var next int = g[node][0]
			g[node] = g[node][1:]
			st = append(st, next)
		} else {
			a = append(a, node)
			st = st[:len(st)-1]
		}
	}
	var l int = 0
	var r int = len(a) - 1
	for l < r {
		a[l], a[r] = a[r], a[l]
		l++
		r--
	}
	var ans [][]int = make([][]int, 0, len(a))
	for i := 1; i < len(a); i++ {
		ans = append(ans, []int{a[i-1], a[i]})
	}
	return ans
}
