// Problem: Check if an Original String Exists Given Two Encoded Strings
// Link to the problem: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
class Solution {
    private lateinit var a: Array<Array<Array<IntArray>>>

    private fun dfs(
        i: Int,
        j: Int,
        k: Int,
        l: Int,
        s1: String,
        s2: String
    ): Boolean {
        val cached: Int = a[i][j][k][l]
        if (cached != -1) {
            val result: Boolean = cached == 1
            return result
        }
        val n: Int = s1.length
        val m: Int = s2.length
        var ans: Boolean = false
        if (k == 0) {
            if (j == m) {
                ans = (i == n) && (l == 0)
            } else if (s2[j].isLetter()) {
                if (l == 0 && i != n && s1[i].isLetter()) {
                    ans = if (s1[i] == s2[j]) {
                        dfs(i + 1, j + 1, 0, 0, s1, s2)
                    } else {
                        false
                    }
                } else {
                    ans = if (l >= 1) {
                        dfs(i, j + 1, 0, l - 1, s1, s2)
                    } else {
                        dfs(i, j + 1, 1, 1, s1, s2)
                    }
                }
            } else {
                var x: Int = 0
                var p: Int = j
                while (p < m && s2[p].isDigit()) {
                    val digit: Int = s2[p] - '0'
                    x = 10 * x + digit
                    val cond1: Boolean = l >= x && dfs(i, p + 1, 0, l - x, s1, s2)
                    val cond2: Boolean = l < x && dfs(i, p + 1, 1, x - l, s1, s2)
                    if (cond1 || cond2) {
                        ans = true
                        break
                    }
                    p++
                }
            }
        } else {
            if (i == n) {
                ans = (j == m) && (l == 0)
            } else if (s1[i].isLetter()) {
                if (l == 0 && j != m && s2[j].isLetter()) {
                    ans = if (s1[i] == s2[j]) {
                        dfs(i + 1, j + 1, 0, 0, s1, s2)
                    } else {
                        false
                    }
                } else {
                    ans = if (l >= 1) {
                        dfs(i + 1, j, 1, l - 1, s1, s2)
                    } else {
                        dfs(i + 1, j, 0, 1, s1, s2)
                    }
                }
            } else {
                var x: Int = 0
                var p: Int = i
                while (p < n && s1[p].isDigit()) {
                    val digit: Int = s1[p] - '0'
                    x = x * 10 + digit
                    val cond1: Boolean = l >= x && dfs(p + 1, j, 1, l - x, s1, s2)
                    val cond2: Boolean = l < x && dfs(p + 1, j, 0, x - l, s1, s2)
                    if (cond1 || cond2) {
                        ans = true
                        break
                    }
                    p++
                }
            }
        }
        val memoVal: Int = if (ans) 1 else 0
        a[i][j][k][l] = memoVal
        return ans
    }

        fun possiblyEquals(s1: String, s2: String): Boolean {
        val n: Int = s1.length
        val m: Int = s2.length
        a = Array(n + 1) {
            Array(m + 1) {
                Array(2) {
                    IntArray(1000) { -1 }
                }
            }
        }
        val ans: Boolean = dfs(0, 0, 0, 0, s1, s2)
        return ans
    }
}