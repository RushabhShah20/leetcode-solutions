// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
class DisjointSet(n: Int) {
    private val rank: IntArray = IntArray(n)
    private val parent: IntArray = IntArray(n)

    init {
        for (i: Int in 0 until n) {
            parent[i] = i
        }
    }

    fun find(node: Int): Int {
        if (node == parent[node]) {
            return node
        }
        parent[node] = find(parent[node])
        return parent[node]
    }

    fun unionByRank(u: Int, v: Int) {
        val pu: Int = find(u)
        val pv: Int = find(v)
        if (pu == pv) {
            return
        }
        if (rank[pu] < rank[pv]) {
            parent[pu] = pv
        } else if (rank[pv] < rank[pu]) {
            parent[pv] = pu
        } else {
            parent[pv] = pu
            rank[pu]++
        }
    }
}

class Solution {
    fun smallestStringWithSwaps(s: String, pairs: List<List<Int>>): String {
        val n: Int = s.length
        val k: Int = pairs.size
        val dsu: DisjointSet = DisjointSet(n)
        for (i: Int in 0 until k) {
            val pair: List<Int> = pairs[i]
            dsu.unionByRank(pair[0], pair[1])
        }
        val m: HashMap<Int, MutableList<Char>> = HashMap<Int, MutableList<Char>>()
        for (i: Int in 0 until n) {
            val x: Int = dsu.find(i)
            if (!m.containsKey(x)) {
                m[x] = ArrayList<Char>()
            }
            m[x]!!.add(s[i])
        }
        for (entry: MutableMap.MutableEntry<Int, MutableList<Char>> in m.entries) {
            val a: MutableList<Char> = entry.value
            a.sortDescending()
        }
        val ans: StringBuilder = StringBuilder()
        for (i: Int in 0 until n) {
            val x: Int = dsu.find(i)
            val a: MutableList<Char> = m[x]!!
            val y: Char = a.removeAt(a.size - 1)
            ans.append(y)
        }
        return ans.toString()
    }
}