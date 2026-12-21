// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
func dfs(a [][][][]int, i int, j int, k int, l int, s1 string, s2 string) bool {
	var cached int = a[i][j][k][l]
	if cached != -1 {
		var result bool = cached == 1
		return result
	}
	var n int = len(s1)
	var m int = len(s2)
	var ans bool = false
	if k == 0 {
		if j == m {
			ans = (i == n) && (l == 0)
		} else if isAlpha(s2[j]) {
			if l == 0 && i != n && isAlpha(s1[i]) {
				if s1[i] == s2[j] {
					ans = dfs(a, i+1, j+1, 0, 0, s1, s2)
				} else {
					ans = false
				}
			} else {
				if l >= 1 {
					ans = dfs(a, i, j+1, 0, l-1, s1, s2)
				} else {
					ans = dfs(a, i, j+1, 1, 1, s1, s2)
				}
			}
		} else {
			var x int = 0
			var p int = j
			for p < m && isDigit(s2[p]) {
				x = 10*x + int(s2[p]-'0')
				if (l >= x && dfs(a, i, p+1, 0, l-x, s1, s2)) || (l < x && dfs(a, i, p+1, 1, x-l, s1, s2)) {
					ans = true
					break
				}
				p++
			}
		}
	} else {
		if i == n {
			ans = (j == m) && (l == 0)
		} else if isAlpha(s1[i]) {
			if l == 0 && j != m && isAlpha(s2[j]) {
				if s1[i] == s2[j] {
					ans = dfs(a, i+1, j+1, 0, 0, s1, s2)
				} else {
					ans = false
				}
			} else {
				if l >= 1 {
					ans = dfs(a, i+1, j, 1, l-1, s1, s2)
				} else {
					ans = dfs(a, i+1, j, 0, 1, s1, s2)
				}
			}
		} else {
			var x int = 0
			var p int = i
			for p < n && isDigit(s1[p]) {
				x = x*10 + int(s1[p]-'0')
				if (l >= x && dfs(a, p+1, j, 1, l-x, s1, s2)) || (l < x && dfs(a, p+1, j, 0, x-l, s1, s2)) {
					ans = true
					break
				}
				p++
			}
		}
	}
	if ans {
		a[i][j][k][l] = 1
	} else {
		a[i][j][k][l] = 0
	}
	return ans
}

func isAlpha(b byte) bool {
	var res bool = (b >= 'a' && b <= 'z') || (b >= 'A' && b <= 'Z')
	return res
}

func isDigit(b byte) bool {
	var res bool = b >= '0' && b <= '9'
	return res
}

func possiblyEquals(s1 string, s2 string) bool {
	var n int = len(s1)
	var m int = len(s2)
	var a [][][][]int = make([][][][]int, n+1)
	for i := 0; i <= n; i++ {
		a[i] = make([][][]int, m+1)
		for j := 0; j <= m; j++ {
			a[i][j] = make([][]int, 2)
			for k := 0; k < 2; k++ {
				a[i][j][k] = make([]int, 1000)
				for l := 0; l < 1000; l++ {
					a[i][j][k][l] = -1
				}
			}
		}
	}
	var ans bool = dfs(a, 0, 0, 0, 0, s1, s2)
	return ans
}
