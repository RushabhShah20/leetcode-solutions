// Problem: Resulting String After Adjacent Removals
// Link to the problem: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution {
    fun resultingString(s: String): String {
        val n: Int = s.length
        val ans: StringBuilder = StringBuilder()
        for (i: Int in 0 until n) {
            if (ans.isNotEmpty()) {
                val x: Int = Math.abs(ans[ans.length - 1] - s[i])
                if (x == 1 || x == 25) {
                    ans.deleteCharAt(ans.length - 1)
                    continue
                }
            }
            ans.append(s[i])
        }
        return ans.toString()
    }
}