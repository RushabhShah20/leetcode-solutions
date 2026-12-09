// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
class Solution {
    fun matchReplacement(s: String, sub: String, mappings: Array<CharArray>): Boolean {
        val n: Int = s.length
        val x: Int = sub.length
        val y: Int = mappings.size
        val m: HashMap<Char, HashSet<Char>> = HashMap<Char, HashSet<Char>>()
        for (i: Int in 0 until y) {
            val a: Char = mappings[i][0]
            val b: Char = mappings[i][1]
            if (!m.containsKey(a)) {
                m[a] = HashSet<Char>()
            }
            m[a]!!.add(b)
        }
        for (i: Int in 0 until n - x + 1) {
            for (j: Int in 0 until x) {
                val a: Char = s[i + j]
                val b: Char = sub[j]
                val k: Set<Char>? = m[b]
                val z: Boolean = (k != null) && k.contains(a)
                if (a != b && !z) {
                    break
                }
                if (j == x - 1) {
                    return true
                }
            }
        }
        return false
    }
}