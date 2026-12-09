// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
func matchReplacement(s string, sub string, mappings [][]byte) bool {
	var n int = len(s)
	var x int = len(sub)
	var y int = len(mappings)
	var m map[byte]map[byte]bool = make(map[byte]map[byte]bool)
	for i := 0; i < y; i++ {
		var a byte = mappings[i][0]
		var b byte = mappings[i][1]
		if _, ok := m[a]; !ok {
			m[a] = make(map[byte]bool)
		}
		m[a][b] = true
	}
	for i := 0; i < n-x+1; i++ {
		for j := 0; j < x; j++ {
			var a byte = s[i+j]
			var b byte = sub[j]
			var k map[byte]bool = m[b]
			var z bool = (k != nil) && k[a]
			if a != b && !z {
				break
			}
			if j == x-1 {
				return true
			}
		}
	}
	return false
}
