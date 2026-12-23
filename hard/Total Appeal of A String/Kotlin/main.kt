// Problem: Total Appeal of A String
// Link to the problem: https://leetcode.com/problems/total-appeal-of-a-string/
class Solution {
    fun appealSum(s: String): Long {
        val n: Int = s.length
        val a: IntArray = IntArray(26) { -1 }
        var ans: Long = 0
        for (i: Int in 0 until n) {
            val x = s[i] - 'a'
            ans += (n - i).toLong() * (i - a[x])
            a[x] = i
        }
        return ans
    }
}