// Problem: Valid Arrangement of Pairs
// Link to the problem: https://leetcode.com/problems/valid-arrangement-of-pairs/
import java.util.ArrayDeque

class Solution {
    fun validArrangement(pairs: Array<IntArray>): Array<IntArray> {
        val g: HashMap<Int, ArrayDeque<Int>> = HashMap<Int, ArrayDeque<Int>>()
        val inDegree: HashMap<Int, Int> = HashMap<Int, Int>()
        val outDegree: HashMap<Int, Int> = HashMap<Int, Int>()
        for (pair: IntArray in pairs) {
            val u: Int = pair[0]
            val v: Int = pair[1]
            g.getOrPut(u) { ArrayDeque<Int>() }.addLast(v)
            outDegree[u] = (outDegree[u] ?: 0) + 1
            inDegree[v] = (inDegree[v] ?: 0) + 1
        }
        val a: ArrayList<Int> = ArrayList<Int>()
        var start: Int = -1
        for (entry: Map.Entry<Int, Int> in outDegree.entries) {
            val node: Int = entry.key
            val outValue: Int = entry.value
            val inValue: Int = inDegree[node] ?: 0
            if (outValue == inValue + 1) {
                start = node
                break
            }
        }
        if (start == -1) {
            start = pairs[0][0]
        }
        val st: ArrayDeque<Int> = ArrayDeque<Int>()
        st.push(start)
        while (!st.isEmpty()) {
            val node: Int = st.peek()
            val neighbors: ArrayDeque<Int>? = g[node]
            if (neighbors != null && !neighbors.isEmpty()) {
                val next: Int = neighbors.pollFirst()
                st.push(next)
            } else {
                a.add(node)
                st.pop()
            }
        }
        a.reverse()
        val ans: Array<IntArray> = Array<IntArray>(a.size - 1) { i: Int ->
            intArrayOf(a[i], a[i + 1])
        }
        return ans
    }
}